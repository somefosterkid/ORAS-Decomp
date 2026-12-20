#!/usr/bin/env python3
"""g6t659 errfix184: repair always-error game drafts by retyping a local variable, from the compiler's own message.
#513 'a value of type T cannot be assigned to an entity of type U' (lhs a plain local) and #167 'argument of type T is
incompatible with parameter of type U' (argument a plain local): declare that local as the other side's type.
Rounds repeat until the draft compiles or nothing changes. Writes FIX.cpp; judging/offering is hand_judge's job.
usage: errfix.py WHERE DRAFT OUT   (prints rounds and the final first error)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, subprocess, os
sys.path.insert(0, f'{_G6_ROOT}/wt-g6t659/tools') if False else None
ERR = re.compile(r'^".*?", line (\d+): Error:\s+#(\d+): (.*)\n(.*)\n(\s*)\^', re.M)
KW = {'return', 'else', 'goto', 'case', 'typedef', 'extern'}

def parse(log):
    return [(int(m.group(1)), int(m.group(2)), m.group(3), m.group(4), len(m.group(5))) for m in ERR.finditer(log)]

def want(code, msg, src, col):
    """(variable, new type) or None"""
    if code == 513:
        m = re.match(r'a value of type "(.*)" cannot be assigned to an entity of type "(.*)"$', msg)
        if not m: return None
        lm = re.match(r'\s*(\w+)\s*=[^=]', src)
        return (lm.group(1), m.group(1)) if lm else None
    if code == 167:
        m = re.match(r'argument of type "(.*)" is incompatible with parameter of type "(.*)"$', msg)
        if not m: return None
        if '*' in m.group(1) and m.group(1) != m.group(2):
            fm = re.findall(r'(\w+)\s*\(', src[:col])
            if fm: return ('CALLEE:' + fm[-1] + ':' + str(src[:col].rsplit('(', 1)[1].count(',')), m.group(1))
        am = re.match(r'(\w+)\s*[,)]', src[col:])
        if not am: return None
        return (am.group(1), m.group(2))
    return None

def retype(text, var, typ):
    if var.startswith('CALLEE:'):
        _, fn, k = var.split(':'); k = int(k)
        m = re.search(r'^(extern "C" [^\n(]*\b%s\s*\()([^)]*)\)' % re.escape(fn), text, re.M)
        if not m: return None
        ps = [x.strip() for x in m.group(2).split(',')]
        if k >= len(ps) or '(' in typ: return None
        ps[k] = typ
        return text[:m.start()] + m.group(1) + ', '.join(ps) + ')' + text[m.end():]
    if '(' in typ or typ in ('void',): return None
    g = re.search(r'^(extern (?:"C" )?)[\w ]+?[ \t]*\*?[ \t]*%s;' % re.escape(var), text, re.M)
    if g and '(' not in typ:
        return text[:g.start()] + g.group(1) + typ + ('' if typ.endswith('*') else ' ') + var + ';' + text[g.end():]
    pat = re.compile(r'(^|[;{]\s*)((?:const\s+|unsigned\s+|signed\s+|struct\s+)*\w+(?:[ \t]*\*)*)[ \t]*(\*?)[ \t]*%s\b(\s*(?:=[^;,]*)?;)' % re.escape(var), re.M)
    for m in pat.finditer(text):
        first = m.group(2).split()[0]
        if first in KW: continue
        if m.group(3): continue
        new = typ if typ.endswith('*') else typ + ' '
        return text[:m.start()] + m.group(1) + new + var + m.group(4) + text[m.end():]
    return None

def compile_log(path, where):
    # g6t680: run the hand_judge next to this file (was hardcoded to the landed wt-g6t659 worktree)
    here = os.path.dirname(os.path.abspath(__file__))
    r = subprocess.run(['nice', '-n', '19', 'python3', os.path.join(here, 'hand_judge.py'), where, path],
                       capture_output=True, text=True, env=dict(os.environ, G6_AGENT=os.environ.get('G6_AGENT', 'errfix')),
                       cwd=os.path.dirname(os.path.dirname(here)))
    return r.stdout

def main():
    where, src, out = sys.argv[1:4]
    text = open(src).read()
    log = None
    seen = set()
    for rnd in range(8):
        open(out, 'w').write(text)
        log = compile_log(out, where)
        if "('error'" not in log: break
        changed = False
        for ln, code, msg, qsrc, col in parse(log):
            w = want(code, msg, qsrc, col)
            if not w or w in seen: continue
            seen.add(w)
            t2 = retype(text, w[0], w[1])
            if t2: text = t2; changed = True
        if not changed: break
    open(out, 'w').write(text)
    print(where, 'rounds', rnd + 1, 'compiled' if "('error'" not in log else 'ERROR')
    print(log.split('\n')[0][:160])
if __name__ == '__main__':
    main()
