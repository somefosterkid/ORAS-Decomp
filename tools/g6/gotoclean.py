"""gotoclean.py (g6t2964): the goto measure of keep rule E (bestof.cleaner). At an exact tie the text with fewer goto statements
wins only when flowast.same PROVES it is the program of the kept text (same statements and tests on every path, same local names)
and nothing outside that function differs. What cannot be parsed or proved is refused. The proof does not see how a program is
spelled, so three things equal programs may still not do: loops that run once, unreachable statements, long copied tails."""
import re
from collections import Counter

import flowast as F

TAIL = 3        # copies of simple statements a goto-free text may add in all


def facts(text):
    """the goto count of TEXT, and TEXT for the checks that need both sides"""
    code = F.strip_comments(text)
    n = len(re.findall(r"\bgoto\b", re.sub(r'"(?:\\.|[^"\\])*"', '""', code)))
    return dict(goto=n, text=text)


def _lines(t):
    return [x.strip() for x in t.split("\n") if x.strip()]


def _bodies(new, old):
    """(new body, old body, signature) of the function of OLD that holds its gotos; everything around it must be the same"""
    marks = [re.findall(r"(?m)^//[@!].*", t) for t in (new, old)]       # compile flags and the function's address
    if marks[0] != marks[1]:
        raise F.Refuse("flags or address line differ")
    new, old = F.strip_comments(new), F.strip_comments(old)
    a, b = F.function(old)
    sig = old[:a].rstrip().split("\n")[-1]
    i = new.find(sig)
    end = i >= 0 and re.compile(r"(?m)^\}").search(new, i + len(sig))
    if not end or _lines(new[:i + len(sig)]) != _lines(old[:a]) or _lines(new[end.start():]) != _lines(old[b:]):
        raise F.Refuse("differs outside the function")
    return new[i + len(sig):end.start()], old[a:b], old[max(0, a - 400):a]


def _exits(n):
    """True when control never runs past statement N to the next one"""
    k = n[0]
    if k == "s":
        return bool(re.match(r"(?:break|return|goto)\b", n[1]))
    if k == "block":
        return any(map(_exits, n[1]))
    return k == "if" and n[3] is not None and all(any(map(_exits, b)) for b in (n[2], n[3]))


def _kids(n):
    k = n[0]
    if k == "if":
        return [n[2], n[3] or []]
    return [n[{"block": 1, "while": 2, "do": 1, "for": 4, "switch": 2}[k]]] if k in ("block", "while", "do", "for", "switch") else []


def _continues(nodes):
    """a continue of this loop that control can reach"""
    for n in nodes:
        if n == ("s", "continue;") or (n[0] not in ("while", "do", "for") and any(map(_continues, _kids(n)))):
            return True
        if _exits(n):
            return False
    return False


def _once(nodes, ty):
    """loops that can never repeat and switches with one way in: a goto in another spelling. A loop condition is forever
    (empty, 1, true) or reads a variable or calls; any other constant counts as running once, however it is spelled"""
    count = 0
    for n in nodes:
        k = n[0]
        if k in ("while", "do", "for"):
            body = _kids(n)[0]
            body = body[0][1] if len(body) == 1 and body[0][0] == "block" else body
            c = n[1] if k == "while" else n[2]
            live = c.strip() in ("", "1", "true") or re.search(r"->|\[|\w\s*\(", c) or any(w in ty.t for w in re.findall(r"\b[A-Za-z_]\w*", c))
            count += not live or (any(map(_exits, body)) and not _continues(body))
        elif k == "switch":
            body = n[2][0][1] if len(n[2]) == 1 and n[2][0][0] == "block" else n[2]
            at = [i for i, x in enumerate(body) if x[0] == "case"]
            count += ("case", "default") in body and at == list(range(at[0], at[0] + len(at)))
        count += sum(_once(x, ty) for x in _kids(n))
    return count


def _shape(nodes, ty):
    """(run-once loops, unreachable statements, Counter of simple statements)"""
    g = F.Graph(nodes, False)
    seen, work = set(), [0]
    while work:
        i = work.pop()
        if i not in seen:
            seen.add(i)
            work += g.b[i].succ()
    dead = sum(len(x.stmts) + (x.term[0] == "r" and x.term[1] != "return;") for i, x in g.b.items() if i not in seen)
    return _once(nodes, ty), dead, Counter(s for x in g.b.values() for s in x.stmts if isinstance(s, str))


def why_not(a, b):
    """"" when A, with fewer gotos than B, is proved to be B's program written without a trick, else why not"""
    if a is None or b is None or a["goto"] >= b["goto"]:
        return "not fewer goto"
    try:
        new, old, sig = _bodies(a["text"], b["text"])
        nn, no = F.parse(new), F.parse(old)
        if any(re.search(r"\s\s|\t|\n", s) for x in (new, old) for s in re.findall(r'"(?:\\.|[^"\\])*"', x)):
            return "unreadable: a string with a run of blanks"
        ty = F.Types(sig, old)
        differ = F.same(no, nn, ty, exact=True)
        if differ:
            return "not proved the same: " + differ
        once, dead, stmts = _shape(nn, ty)
        once0, dead0, stmts0 = _shape(no, ty)
    except Exception as e:      # noqa: when in doubt refuse
        return "unreadable: %s: %s" % (type(e).__name__, e)
    if once > once0:
        return "loop or switch that runs once"
    if dead > dead0:
        return "dead code"
    if sum((stmts - stmts0).values()) > TAIL:
        return "copied tail over %d statements" % TAIL
    return ""
