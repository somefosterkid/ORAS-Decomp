#!/usr/bin/env python3
"""protofit.py (g6t2889): the waiting drafts whose calls do not fit the shared prototypes.

landready.py replaces a draft's own declarations by the shared header; afterwards 156 matching drafts did not compile because
the header's prototype and the call disagree. Per callee, from all of those drafts at once:
  pointer given to an integer parameter   the header is corrected: a matched caller holds a pointer in that register. The
        parameter becomes the class all callers pass; when they pass several, or the class is no shared one, void *.
        hdrusers.change() proves it: every tracked source and kept draft that reaches the header gives the same code
        (a user that holds the pointer in an s32 is retyped there), else the header stays as it was.
  more arguments than the prototype       when paramcount.json agrees with the header, the surplus arguments leave the draft
  a declaration the header already has    the draft's own line goes (function or data); an undeclared callee gets its header
The judge decides about every rewritten draft (landready.attempt); nothing here casts between an integer and a pointer.

  protofit.py headers [WHEREFILE] [--dry]    in the own worktree: correct the headers, print one line per callee
landready.py run calls headers() and draft() for the rows its include form leaves with a compile error.
"""
import collections, json, os, re, subprocess, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
ORD = {"%d%s" % (i, {1: "st", 2: "nd", 3: "rd"}.get(i, "th")): i - 1 for i in range(1, 20)}
INT = re.compile(r"^(?:const )?(?:s32|u32|int|uint|unsigned int)$")
BYTES = re.compile(r"^(?:const )?(?:u8|s8|char|u32|s32|int|undefined4) ?\*$")     # g6t4259: where every caller hands on an object
MIS = re.compile(r"(?:no known conversion from|cannot convert argument of incomplete type) '([^']+)'(?: \(aka '[^']+'\))? to '([^']+)'(?: \(aka '[^']+'\))? for (\w+) argument")
KEPT = {}               # {file name in cache/sweep/best: text} of the kept drafts a header change respelled
ABI = re.compile(r"^(?:_Z(?:d[la]Pv|n[wa][jm])|__aeabi_|__cxa_)")

class Call:
    def __init__(s, where, name, header, line, idx=None, have=None, want=None, takes=None, given=None):
        s.where, s.name, s.header, s.line, s.idx, s.have, s.want, s.takes, s.given = where, name, header, line, idx, have, want, takes, given

def compile64(texts):
    """{where: clang's messages} of draft texts, compiled as 64-bit; nothing is written into the tree"""
    import host64, tempfile
    def one(d, k, t):
        p = Path(d) / (re.sub(r"\W", "_", k) + ".cpp"); p.write_text(t)
        r = subprocess.run(["nice", "-n", "19", "clang++", *([] if "-m64" in host64.COMMON else ["-m64"]), *host64.COMMON, *host64.WARN, str(p)],
                           cwd=R, capture_output=True, text=True)
        return k, r.stderr
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d, ThreadPoolExecutor(8) as ex:
        return dict(ex.map(lambda x: one(d, *x), texts.items()))

def errors(log):
    """[(line, message, following notes)]"""
    L = log.split("\n"); out = []
    for i, l in enumerate(L):
        m = re.match(r"([^:\n]+\.(?:cpp|h)):(\d+):\d+: (?:fatal )?error: (.*)", l)
        if m:
            j = i + 1
            while j < len(L) and "error:" not in L[j]:
                j += 1
            out.append((m.group(1), int(m.group(2)), m.group(3), L[i + 1:j]))
    return out

def misfits(where, log):
    out = []
    for f, line, msg, notes in errors(log):
        m = re.match(r"no matching function for call to '(\w+)'", msg)
        d = [n for n in notes if "candidate function" in n]
        if not m or len(d) != 1:
            continue
        h = re.search(r"include/(\S+?\.h):\d+", d[0]); h = "include/" + h.group(1) if h else None
        a = MIS.search(d[0])
        if a:
            out.append(Call(where, m.group(1), h, line, ORD.get(a.group(3)), a.group(1), a.group(2)))
            continue
        a = re.search(r"requires (?:at most )?(\d+|single) argument.* (?:but|and) (no|\d+)", d[0])
        if a:
            n = lambda x: {"single": 1, "no": 0}.get(x) if not x.isdigit() else int(x)
            out.append(Call(where, m.group(1), h, line, takes=n(a.group(1)), given=n(a.group(2))))
    return out

def decl_re(name):
    return re.compile(r"^((?:extern \"C\" )?\w[\w \t]*?[ \t*&]+%s\()([^;{}()\n]*)(\);)" % re.escape(name), re.M)

def retyped(text, name, idx, ptr):
    """header text with parameter idx of the one declaration of name as ptr; None when it is no plain integer there"""
    ms = list(decl_re(name).finditer(text))
    if len(ms) != 1:
        return None
    ps = [p.strip() for p in ms[0].group(2).split(",")]
    if idx is None or idx >= len(ps):
        return None
    m = re.match(r"^(.*?)\s*\b(\w+)$", ps[idx])
    ty, var = (m.group(1), m.group(2)) if m and m.group(1) else (ps[idx], "")
    if not INT.match(ty) and not BYTES.match(ty):
        return None
    ps[idx] = ptr + var
    t = text[:ms[0].start(2)] + ", ".join(ps) + text[ms[0].end(2):]
    cls = re.match(r"(?:const )?(\w+) \*", ptr).group(1)
    if cls != "void" and not re.search(r"\b(?:struct|class) %s\b" % cls, t):
        at = decl_re(name).search(t).start()
        while at and text[:at].rstrip("\n").split("\n")[-1].startswith("//") and not text[:at].endswith("\n\n"):
            at = text.rfind("\n", 0, at - 1) + 1
        t = t[:at] + "struct %s;\n" % cls + t[at:]
    return t

def shared_classes():
    r = subprocess.run(["git", "grep", "-hoE", r"^(struct|class) \w+( *: *[^{]*)? *\{?$", "--", "include"], cwd=R, capture_output=True, text=True)
    return {l.split()[1].rstrip("{:") for l in r.stdout.split("\n") if l and not l.rstrip().endswith(";")}

def types(calls, known):
    """the parameter types to try, best first"""
    have = {re.sub(r"\bstruct ", "", c.have).replace("const ", "").replace("*const", "*") for c in calls}
    const = "const " if all(c.have.startswith("const ") for c in calls) else ""
    out = []
    one = re.match(r"^(\w+) \*$", next(iter(have))) if len(have) == 1 else None
    if one and one.group(1) in known and not ABI.match(calls[0].name):
        out.append(const + one.group(0))
    return out + [const + "void *"]

def headers(logs, dry=False):
    """correct the integer parameters that receive pointers. -> {header: note} of the changed ones"""
    import hdrusers, tempfile
    by = collections.defaultdict(list); done = {}
    for w, log in logs.items():
        for c in misfits(w, log):
            if c.idx is not None and c.header and "*" in c.have and (INT.match(c.want) or BYTES.match(c.want) and re.match(r"^(?:const )?[A-Z]\w+ \*$", c.have)):
                by[c.header, c.name, c.idx].append(c)
    if not by:
        return done
    known = shared_classes()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        tree = None if dry else hdrusers.Tree(d)
        for (h, name, idx), cs in sorted(by.items()):
            note = "no plain declaration"
            for ty in types(cs, known):
                old = (R / h).read_text(encoding="utf-8"); new = retyped(old, name, idx, ty)
                if not new:
                    break
                if dry:
                    ok, note = True, "would be"
                else:
                    ok, note, fx = hdrusers.change(tree, h, new, respell_files)
                    if ok:
                        tree.heads(); KEPT.update({Path(f).name: Path(f).read_text(encoding="utf-8") for f in fx})
                print("protofit: %s %s arg %d %s%s: %s" % ("ok  " if ok else "back", name, idx, ty, " (%d callers)" % len({c.where for c in cs}), " ".join(note.split())[:200]), flush=True)
                if ok:
                    done[h] = note
                    break
            else:
                continue
            if h not in done:
                print("protofit: skip %s arg %d: %s" % (name, idx, note), flush=True)
    return done

IT = r"(?:unsigned int|undefined4|uint|s32|u32|int)"
TAKES = re.compile(r'(?:argument|value) of type "([^"]+)" (?:is incompatible with parameter|cannot be assigned to an entity|cannot be used to initialize an entity) of type "([^"]+)"')

def retype_name(text, name, ptr):
    """the one integer local or parameter called name as pointer; a name the text adds to is a byte pointer"""
    d = re.compile(r"(?<![\w*])%s (?=%s\b(?!\())" % (IT, re.escape(name)))
    if len(d.findall(text)) != 1:
        return None
    if ptr == "void *" and re.search(r"(?:\b%s [+-] (?!=)|\+ %s\b)" % (name, name), text):
        ptr = "u8 *"
    return d.sub(lambda m: ptr, text, count=1)

def respell(text, errs):
    """a user of a corrected prototype still holds the pointer as an integer: the read (M2C_FIELD(x, s32 *, 4), *(int *)(x + 4))
    or the variable takes the pointer type. errs [(line, number, message)] of armcc. No cast between integer and pointer is
    written: the type of the memory read changes. None when no rule applies."""
    for n, num, msg in errs:
        m = TAKES.search(msg) if num in (167, 513, 144) else None
        L = text.split("\n")
        if not m or n > len(L):
            continue
        have, want = m.group(1), m.group(2); line = L[n - 1]; new = None
        if INT.match(have) and re.match(r"^(?:const )?\w+ \*$", want):
            p = want.replace("const ", "")
            def field(x):
                q = "u8 *" if re.match(r"\)* [+-] ", line[x.end():]) and p == "void *" else p
                return x.group(0)[:x.start(1) - x.start()] + q + x.group(0)[x.end(1) - x.start():]
            for r in (r"M2C_FIELD\((?:[^(),]|\([^()]*\))*, (%s )\(\*\*\)" % IT, r"M2C_FIELD\((?:[^(),]|\([^()]*\))*, (%s )\*+, \w+\)" % IT,
                      r"\*\((%s )\*\)(?:\w+\b|\((?:[^()]|\([^()]*\))*\))" % IT):
                new = re.sub(r, field, line, count=1)
                if new != line:
                    L[n - 1] = new; new = "\n".join(L); break
            else:
                new = None
                for v, k in re.findall(r"(?<![\w)] )(?<![\w)])\*(\w+)\b( [+-] )?", line):      # *arg0 of an integer pointer: a pointer to the pointer
                    d = re.compile(r"\b%s \*(?=%s\b)" % (IT, v)); q = "u8 *" if k and p == "void *" else p
                    if len(d.findall(text)) == 1 and not (k and p != "void *"):
                        new = d.sub(lambda m: q + "*", text, count=1)
                        break
                if new:
                    return new
                for v in dict.fromkeys(re.findall(r"\b[A-Za-z_]\w*\b", re.sub(r"^[^=]*[^=!<>]=(?!=)", "", line) if num != 167 else line)):
                    new = retype_name(text, v, p)
                    if new:
                        break
        elif INT.match(want) and re.match(r"^(?:const )?\w+ \*$", have):
            v = re.search(r"\b(\w+) = ", line)
            new = retype_name(text, v.group(1), have.replace("const ", "")) if v else None
        if new and new != text:
            return new
    return None

PTR = re.compile(r"^(?:const )?\w+ \*+$")

def call_args(line, name):
    """[(start, end)] of the arguments of the one call of name in line, or []"""
    ms = list(re.finditer(r"(?<![\w>.])%s\(" % re.escape(name), line))
    if len(ms) != 1:
        return []
    out, d, a = [], 0, ms[0].end()
    for j in range(a, len(line)):
        d += line[j] in "([{"; d -= line[j] in ")]}"
        if d < 0 or line[j] == "," and d == 0:
            out.append((a, j)); a = j + 1
        if d < 0:
            return out
    return []

def pointers(text, log):
    """g6t4259: a draft that holds a pointer in an integer although the shared prototype (or the member) it goes to or comes from is
    a pointer: the variable, the parameter, the read or the own return type takes the pointer type; a void * that becomes a class pointer
    gets the cast C++ asks for. Never a cast between integer and pointer, never one from class to class: those stay errors."""
    for f, n, msg, notes in errors(log):
        L = text.split("\n")
        if f.startswith("include/") or "/include/" in f or n > len(L):
            continue
        line = L[n - 1]; new = None
        m = re.match(r"no matching function for call to '(\w+)'", msg); d = [x for x in notes if "candidate function" in x]
        a = MIS.search(d[0]) if m and len(d) == 1 else None
        if a:
            have, want, i = a[1], a[2], ORD.get(a[3]); at = call_args(line, m[1])
            if i is None or i >= len(at) or not PTR.match(want):
                continue
            s, e = at[i]; x = line[s:e].strip(); p = want.replace("const ", "")
            if INT.match(have) or have in ("undefined4", "uint"):
                if re.fullmatch(r"[A-Za-z_]\w*", x):
                    new = retype_name(text, x, p)
                else:
                    y = re.sub(r"^(M2C_FIELD\((?:[^(),]|\([^()]*\))*, )%s \*(, \w+\))$" % IT, lambda q: q[1] + p + "*" + q[2], x)
                    y = re.sub(r"^\*\(%s \*\)(?=\w+$|\((?:[^()]|\([^()]*\))*\)$)" % IT, "*(%s*)" % p, y)
                    if y != x:
                        L[n - 1] = line[:s] + line[s:e].replace(x, y, 1) + line[e:]; new = "\n".join(L)
            elif have == "void *" and p != "void *":
                L[n - 1] = line[:s] + line[s:e].replace(x, "(%s)%s" % (want, x if re.fullmatch(r"[\w>.\[\]-]+|\w+\(.*\)", x) else "(%s)" % x), 1) + line[e:]; new = "\n".join(L)
        else:
            a = re.match(r"(?:incompatible (?:pointer to integer conversion|pointer types|integer to pointer conversion) assigning to|assigning to|"
                         r"cannot initialize a variable of type) '([^']+)'(?: \(aka '[^']+'\))? (?:from|with an? [lr]value of type)(?: incompatible type)? '([^']+)'", msg)
            r = re.match(r"cannot initialize return object of type '([^']+)'(?: \(aka '[^']+'\))? with an? [lr]value of type '([^']+)'", msg)
            if a:
                want, have = a[1], a[2]; q = re.match(r"^(.*?(?<![=!<>])=)(?!=) ?(.*)$", line); v = q and re.search(r"(?:^|[\s*])(\w+)\s*=$", q[1])
                if q and INT.match(want) and PTR.match(have) and v and not re.search(r"(?:->|\.)\w+\s*=$|\]\s*=$", q[1]):
                    new = retype_name(text, v[1], have.replace("const ", ""))
                elif q and have == "void *" and PTR.match(want) and q[2].count(";") == 1 and " ? " not in q[2]:
                    x = q[2].rstrip(); L[n - 1] = q[1] + " (%s)%s" % (want, x if re.fullmatch(r"[\w>.\[\]-]+;|\w+\(.*\);", x) else "(%s);" % x[:-1]); new = "\n".join(L)
                elif q and INT.match(have) and PTR.match(want) and re.fullmatch(r"\w+;", q[2].strip()):
                    new = retype_name(text, q[2].strip()[:-1], want.replace("const ", ""))
            elif r and INT.match(r[1]) and PTR.match(r[2]) and (k := re.search(r"^//! \S+ (\w+)", text, re.M)):
                h = re.compile(r'^((?:extern "C" )?)%s (?=%s\([^;{}]*\)\s*\{)' % (IT, re.escape(k[1])), re.M)
                new = h.sub(lambda q: q[1] + r[2], text, count=1) if text.count(k[1] + "(") == 1 else None
        if new and new != text:
            text = new
    return text

def respell_files(files):
    """respell() on files of the tree; -> number of files it changed (hdrusers.change calls it after its own repairs)"""
    import hdrfresh, hdrmend, objcache
    hdrfresh.forget(); r = objcache.build(list(files), log=False); k = 0
    for f in files:
        if not r[f][0]:
            t = Path(R / f).read_text(encoding="utf-8"); new = respell(t, hdrmend.errors(r[f][1], f))
            if new:
                (R / f).write_text(new, encoding="utf-8", newline="\n"); k += 1
    return k

def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        d += ch in "([{"; d -= ch in ")]}"
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    return out + [cur]

def cut_args(line, name, n):
    """line with only the first n arguments in the calls of name; None when there is nothing to cut or a cut one has an effect"""
    m = re.search(r"\b%s\(" % re.escape(name), line)
    if not m:
        return None
    d, j = 1, m.end()
    while j < len(line) and d:
        d += line[j] == "("; d -= line[j] == ")"; j += 1
    if d:
        return None
    a = split_args(line[m.end():j - 1])
    if len(a) <= n or any("(" in x or "=" in x or "++" in x or "--" in x for x in a[n:]):
        return None
    return line[:m.end()] + ",".join(a[:n]) + line[j - 1:]

def count_of(name):
    import landlint_proto as P
    m = re.match(r"^sub_(?:(\w+)_)?([0-9A-F]{8})$", name)
    c = P.paramcount(m.group(1), int(m.group(2), 16)) if m else None
    return c.get("count") if isinstance(c, dict) else c

def draft(text, rel, log):
    """the draft with the repairs its own messages ask for (surplus arguments, second declarations, missing includes)"""
    import landlint_proto as P
    x = pointers(text, log)
    if x != text:           # the line numbers of the log stay true only for text: the next round has the rest
        return x
    L = text.split("\n"); add = []; have = set(re.findall(r'^#include "([^"]+)"', text, re.M))
    for c in misfits("", log):
        if c.takes is not None and c.given > c.takes == count_of(c.name) and c.line <= len(L):
            x = cut_args(L[c.line - 1], c.name, c.takes)
            L[c.line - 1] = x if x else L[c.line - 1]
    for f, line, msg, notes in errors(log):
        if f.startswith("include/") or "/include/" in f or line > len(L):
            continue
        m = re.match(r"(?:conflicting types for|declaration of|redeclaration of|functions that differ only in their return type) ?'?(\w+)?", msg)
        if m and any("include/" in n and "previous" in n for n in notes) and re.match(r'^(?:extern |\w[\w \t*]*\bsub_\w+\([^{}]*\);)[^{}]*;[^;]*$|^\w[\w \t*]*\bsub_\w+\([^{}]*\);', L[line - 1]):
            L[line - 1] = None
            continue
        m = re.match(r"use of undeclared identifier '(sub_\w+)'", msg)
        if m:
            h = (P.header_for(m.group(1)) or "")[len("include/"):]
            if h and h not in have:
                have.add(h); add.append(h)
    t = "\n".join(l for l in L if l is not None)
    if add:
        at = [m.end() for m in re.finditer(r"^#include [^\n]*\n", t, re.M)]
        t = t[:at[-1]] + "".join('#include "%s"\n' % h for h in add) + t[at[-1]:] if at else t
    return t

def main(argv):
    import landready as L, landlint, honesty
    if argv[:1] != ["headers"]:
        raise SystemExit(__doc__)
    t = time.time(); files = [a for a in argv[1:] if not a.startswith("--")]; ref = L.refused(); honesty.GREP_CACHE = {}
    only = set(Path(files[0]).read_text().split()) if files else None
    cs = [c for c in L.waiting() if (c["where"] in only if only is not None else ref.get(c["where"], ["", ""])[1].startswith("include form: host64"))]
    logs = compile64({c["where"]: L.includes(L.tidy(c["text"]), str(landlint.dest(c)), 0) for c in cs})
    done = headers(logs, "--dry" in argv)
    print("protofit: %d drafts, %d headers changed, %.0f s" % (len(cs), len(done), time.time() - t))

if __name__ == "__main__":
    main(sys.argv[1:])
