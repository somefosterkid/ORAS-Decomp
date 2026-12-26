"""litaddr.py (g6t6743): a number in a module's draft that is the address of the module's own data (0x42D8, or 0x4000A5D0 with the segment
bit) -> the data symbol. The game's pool word there is relocated, so a plain number can never match. Census of 2026-12-25: 69 open
drafts with aligned 0 to 20 hold a pool number the game does not have, most of them a vtable stored as a number.
Whole-text variants, each number at all its places at once; pointers stay pointers (u8 **), nothing is cast to an int.
  store     M2C_FIELD(p, s32 *, K) = 0x42D8;  *p = 0x42D8;   -> M2C_FIELD(p, u8 **, K) = data_Mod_000042D8;  or *(u8 **) p = ..
  index     M2C_FIELD(i * 8, T *, 0x40010434)                -> M2C_FIELD((data_Mod_00010434 + (i * 8)), T *, 0)
  other     (u8 *) 0x42D8, an argument, a sum of bytes        -> the symbol; a compile error where the place wants a number"""
import re

KINDS = ("litaddr",)
NUM = re.compile(r"(?<![\w.])0[xX][0-9a-fA-F]{4,8}\b")
LIMIT = 12


def known(name, image):
    import match
    try:
        return match.symbol_address(name, image) is not None
    except (Exception, SystemExit):     # noqa: no such symbol
        return False


def rewritten(t, lit, name):
    x = re.escape(lit)
    v = r"\(?(?:\((?:s32|u32|int|undefined4|u8 \*)\) ?)?%s\)?" % x
    t = re.sub(r"M2C_FIELD\(((?:[^;{}])*?), [su]32 \*, (\w+)\) = %s;" % v, lambda m: "M2C_FIELD(%s, u8 **, %s) = %s;" % (m.group(1), m.group(2), name), t)
    t = re.sub(r"M2C_FIELD\(((?:[^;{}])*?), u8 \*\*, (\w+)\) = %s;" % v, lambda m: "M2C_FIELD(%s, u8 **, %s) = %s;" % (m.group(1), m.group(2), name), t)
    t = re.sub(r"(?m)(^\s*|[{;] ?)\*(\w+) = %s;" % v, lambda m: "%s*(u8 **) %s = %s;" % (m.group(1), m.group(2), name), t)
    t = re.sub(r"M2C_FIELD\((\([^;{}()]*\)|\w+), (\w+ \*+), %s\)" % x, lambda m: "M2C_FIELD((%s + %s), %s, 0)" % (name, m.group(1), m.group(2)), t)
    t = re.sub(r"\((?:u8|s32|void) \*\) ?\(?%s\b\)?" % x, name, t)
    return re.sub(r"(?<![\w.])%s\b" % x, name, t)


def texts(kind, text, where):
    if ":" not in where:
        return []
    import match
    mod, out, image = where.split(":")[0], [], match.locate(where)[0]
    for lit in dict.fromkeys(NUM.findall(re.sub(r"(?m)//.*$|^#.*$", "", text))):
        k = int(lit, 16)
        name = "data_%s_%08X" % (mod, k & 0x3FFFFFFF)
        if k >> 30 > 1 or not known(name, image) or re.search(r"\bextern[^;\n{]*\b%s\b" % name, text) and not re.search(r"u8 %s\[" % name, text):
            continue
        froms = [text]
        for m in re.finditer(r"(?m)(?:const )?(?:int|s32|u32|undefined4)(?: const)? &?(\w+) = %s;" % lit, text):
            rest = text[:m.start()] + text[m.end():]
            if not re.search(r"(?<![=!<>])\b%s\s*(?:[-+*/|&^]|<<|>>)?=(?!=)" % m.group(1), rest):
                froms.insert(0, re.sub(r"\b%s\b" % m.group(1), lit, rest))
        for t in froms:
            new = rewritten(t, lit, name)
            if not re.search(r"\bextern[^;\n{]*\b%s\b" % name, new):
                h = list(re.finditer(r"(?m)^#\s*include.*\n", new))
                at = h[-1].end() if h else 0
                new = new[:at] + 'extern "C" u8 %s[];\n' % name + new[at:]
            out.append(("addr", new))
    return out[:LIMIT]
