"""scout_g6t583 (L4 epilogue census): the game's final call is a direct tail call 'b stub' (pop {..,lr}; b import)
where Ghidra's draft calls the import through its pointer cell '(*data_XXXX)(..)' (bx r3, no tail). The import stub of
a CRO sits at XXXX-4 (stub = 'ldr pc,[pc,#-4]; .word cell'), and the draft usually already calls it elsewhere as
sub_<Mod>_<XXXX-4>(..). Variant 'stub': every '(*data_[Mod_]XXXX)(' whose stub sub_<Mod>_<XXXX-4> is declared in the
draft becomes a direct call. Variant 'stubnew': same, declaring the stub (extern "C" int sub_<Mod>_<XXXX-4>(...);)
for a CRO row where the draft has not declared it. See tools/g6/epicensus.py for the census.
  python3 -I tools/g6/bucketrun.py scout_g6t583 --where W ...
"""
import re
PAT = re.compile(r'\(\*\s*data_((?:[A-Za-z0-9]+_)?)([0-9A-Fa-f]{8})\s*\)\s*\(')

def _mod(text):
    m = re.search(r'^//! (Dll\w+):', text, re.M)
    return m.group(1) if m else None

_img = []
def _is_stub(a):
    """code.bin: the word at a is 'ldr pc,[pc,#-4]' (a plain function-pointer variable is not an import cell)"""
    if not _img:
        import config
        _img.append(config.Image("code.bin", config.MAIN))
    try:
        return _img[0].word(a) == 0xE51FF004
    except Exception:
        return False

def _rewrite(text, declare):
    mod = _mod(text)
    decls = []
    def sub(m):
        a = int(m.group(2), 16) - 4
        if a < 0: return m.group(0)
        if not mod and not _is_stub(a): return m.group(0)     # g6t589: a code.bin cell is an import only when X-4 is the stub
        if mod:
            name = 'sub_%s_%08X' % (mod, a)
        else:
            name = 'sub_%08X' % a
        if not re.search(r'\b%s\b' % name, text):
            if not declare: return m.group(0)
            decls.append('extern "C" int %s(...);' % name)
        return name + '('
    out = PAT.sub(sub, text)
    if out == text: return None
    if decls:
        ds = '\n'.join(sorted(set(decls))) + '\n'
        i = out.find('extern "C"')
        i = out.find('\n', out.rfind('\n', 0, i) if i >= 0 else 0) if False else (out.rfind('\n', 0, i) + 1 if i >= 0 else None)
        if i is None: return None
        out = out[:i] + ds + out[i:]
    return out

def variants(text):
    r = []
    a = _rewrite(text, False)
    if a: r.append(('stub', a))
    b = _rewrite(text, True)
    if b and b != a: r.append(('stubnew', b))
    return r
