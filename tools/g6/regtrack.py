"""regtrack.py (g6t1576): what one game function does with the objects it reaches, from its code alone.

track(lines, pool) follows every register and stack word through the function's flow (meet at joins: a value survives only
when all ways into a line agree) and names each object by its way from an argument:
  a0        the object argument 0 points to;  a0.4  the object the pointer at a0 + 4 points to;  r3e5b08  the result of
  the call at 3e5b08;  d:data_X  the data the literal names;  sp  the frame
Result: acc {root: {offset: Field}}, calls [(address, target, {k: value})], vcalls [(root, slot offset, {k: value})],
stores [(root, offset, value)].  Values: ('p', root, offset) | ('n', number) | ('d', name) | None.
"""
import collections
import re

CC = r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?"
LOAD = re.compile(r"(ldrsb|ldrsh|ldrd|ldrb|ldrh|ldr|strd|strb|strh|str|vldr|vstr)" + CC + r"(?:\.\w+)?$")
MULTI = re.compile(r"(v?)(ldm|stm)(ia|ib|da|db)?" + CC + r"(?:\.\w+)?$")
MOVE = re.compile(r"(mov|movw|add|sub)" + CC + "$")
JUMP = re.compile(r"b" + CC + r" #(0x[0-9a-f]+)")
CALL = re.compile(r"blx?" + CC + r" #(0x[0-9a-f]+)")
CALLR = re.compile(r"blx" + CC + r" (\w+)$")
STOP = re.compile(r"(?:b #|bx \w+$|pop \{.*pc\}|ldm\w* sp!, \{.*pc\}|ldr pc,|mov pc,|add pc,)")
NO_DST = re.compile(r"(?:cmp|cmn|tst|teq|push|vpush|vcmp|vcmpe|vmrs|nop|svc|pld|b|bx|strex|clrex)")
WIDTH = {"ldrsb": (1, "s8"), "ldrb": (1, "u8"), "strb": (1, "u8"), "ldrsh": (2, "s16"), "ldrh": (2, "u16"), "strh": (2, "u16"),
         "ldr": (4, "u32"), "str": (4, "u32"), "ldrd": (8, "u32 x2"), "strd": (8, "u32 x2"), "vldr": (4, "f32"), "vstr": (4, "f32")}
MAX_DEPTH = 5


class Field:
    __slots__ = ("types", "read", "write", "index")

    def __init__(self):
        self.types, self.read, self.write, self.index = collections.Counter(), 0, 0, 0


def reglist(text):
    out = []
    for p in text.strip("{} ").split(","):
        m = re.match(r"\s*([rsd])(\d+)-\1(\d+)\s*$", p)
        out += ["%s%d" % (m.group(1), k) for k in range(int(m.group(2)), int(m.group(3)) + 1)] if m else [p.strip()]
    return out


def number(t):
    m = re.match(r"#(-?)(0x[0-9a-f]+|\d+)$", t.strip())
    return (-1 if m.group(1) else 1) * int(m.group(2), 0) if m else None


def follow(root, off):
    """the object a pointer read at root + off points to"""
    return ("p", "%s.%x" % (root, off), 0) if off >= 0 and root.count(".") < MAX_DEPTH else None


class Track:
    def __init__(self, lines, pool=None, tables=None):
        """LINES {address: text} without pool words; POOL {address: value} of the literal loads; TABLES {address: [target]}"""
        self.lines, self.pool, self.tables = lines, pool or {}, tables or {}
        self.acc = collections.defaultdict(lambda: collections.defaultdict(Field))
        self.calls, self.vcalls, self.stores = [], [], []
        self.note = False
        self.run()

    def run(self):
        keys = sorted(self.lines)
        if not keys:
            return
        nxt = dict(zip(keys, keys[1:]))
        heads = {keys[0]} | {int(m.group(2), 16) for t in self.lines.values() for m in [JUMP.match(t)] if m} \
            | {x for ts in self.tables.values() for x in ts}
        start = {"r%d" % k: ("p", "a%d" % k, 0) for k in range(4)}
        start["sp"] = ("p", "sp", 0)
        into, todo, rounds = {keys[0]: start}, [keys[0]], 0

        def give(at, st):
            if at not in self.lines:
                return
            old = into.get(at)
            new = dict(st) if old is None else {k: v for k, v in old.items() if st.get(k) == v}
            if old is None or new != old:
                into[at] = new
                if at not in todo:
                    todo.append(at)
        while todo and rounds < 20000:
            rounds += 1
            at = min(todo)
            todo.remove(at)
            self.block(at, dict(into[at]), nxt, heads, give)
        self.note = True
        for at in sorted(into):
            self.block(at, dict(into[at]), nxt, heads, lambda *_: None)
        self.reached = into

    def block(self, at, st, nxt, heads, give):
        first = True
        while at is not None:
            if at in heads and not first:
                give(at, st)
                return
            first = False
            t = self.lines[at]
            for x in self.tables.get(at, ()):
                give(x, st)
            m = JUMP.match(t)
            if m:
                give(int(m.group(2), 16), st)
            if STOP.match(t) and at not in self.tables:
                return
            self.step(at, t, st)
            at = nxt.get(at)

    def access(self, val, off, kind, how, index=False):
        if not self.note or not val or val[0] != "p" or val[1] == "sp":
            return
        f = self.acc[val[1]][val[2] + off]
        f.types[WIDTH[kind][1]] += 1
        f.index += index
        if how == "r":
            f.read += 1
        else:
            f.write += 1

    def args(self, st):
        return {k: st["r%d" % k] for k in range(4) if st.get("r%d" % k)}

    def step(self, at, t, st):
        mn, _, rest = t.partition(" ")
        m = CALL.match(t)
        r = CALLR.match(t) if not m else None
        if m or r:
            if self.note:
                if m:
                    self.calls.append((at, int(m.group(2), 16), self.args(st)))
                else:
                    v = st.get(r.group(2))
                    way = re.match(r"(.+)\.0\.([0-9a-f]+)$", v[1]) if v and v[0] == "p" and v[2] == 0 else None
                    if way:
                        self.vcalls.append((way.group(1), int(way.group(2), 16), self.args(st)))
            for k in range(4):              # a frame object whose address goes out may be written
                v = st.get("r%d" % k)
                if v and v[0] == "p" and v[1] == "sp":
                    for s in [s for s in st if isinstance(s, tuple) and v[2] <= s[1] < v[2] + 0x40]:
                        del st[s]
            for x in ("r0", "r1", "r2", "r3", "ip", "lr", "r12") + tuple("s%d" % k for k in range(16)):
                st.pop(x, None)
            if not (m or r).group(1):
                st["r0"] = ("p", "r%x" % at, 0)
            return
        m = LOAD.match(mn)
        if m:
            self.load(at, t, m.group(1), bool(m.group(2)), rest, st)
            return
        m = MULTI.match(mn)
        if m:
            base, _, regs = rest.partition(",")
            wb, base = base.endswith("!"), base.rstrip("!").strip()
            regs, val = reglist(regs.strip()), st.get(base)
            size = 8 if regs and regs[0].startswith("d") else 4
            if val and val[0] == "p" and base != "sp":
                k0 = -size * len(regs) if m.group(3) == "db" else 4 if m.group(3) == "ib" else 0
                for i, x in enumerate(regs):
                    kind = ("vldr" if m.group(1) else "ldr") if m.group(2) == "ldm" else ("vstr" if m.group(1) else "str")
                    self.one(kind, x, val, k0 + size * i, st, bool(m.group(4)))
                if wb and base not in regs:
                    st[base] = ("p", val[1], val[2] + (-1 if m.group(3) == "db" else 1) * size * len(regs))
            elif m.group(2) == "ldm":
                for x in regs:
                    st.pop(x, None)
            if wb and not val:
                st.pop(base, None)
            return
        if NO_DST.match(mn) or mn.startswith("pop"):
            if mn.startswith("push"):
                self.clear_stack(st)
            return
        ops = [o.strip() for o in rest.split(",")]
        new, m = None, MOVE.match(mn)
        if m:
            if m.group(1).startswith("mov") and len(ops) == 2:
                n = number(ops[1])
                new = ("n", n) if n is not None else st.get(ops[1])
            elif len(ops) == 3 and st.get(ops[1]) and st[ops[1]][0] == "p":
                n = number(ops[2])
                if n is not None:
                    v = st[ops[1]]
                    new = ("p", v[1], v[2] + (n if m.group(1) == "add" else -n))
            if at in self.pool:
                new = self.pool[at]
        if ops[0] == "sp":
            self.clear_stack(st)
            return
        if m and m.group(2) and st.get(ops[0]) != new:
            new = None
        st.pop(ops[0], None)
        if new:
            st[ops[0]] = new
        if mn.startswith(("umull", "smull", "umlal", "smlal", "vmov")) and len(ops) > 2:
            st.pop(ops[1], None)

    @staticmethod
    def clear_stack(st):
        for s in [s for s in st if isinstance(s, tuple)]:
            del st[s]

    def one(self, kind, reg, val, off, st, cond, index=False):
        """one register loaded or stored at VAL + OFF"""
        how = "r" if kind[0] == "l" or kind == "vldr" else "w"
        self.access(val, off, kind, how, index)
        if how == "w":
            v = st.get(reg)
            if val and val[0] == "p" and not index:
                if val[1] == "sp":
                    if cond or kind != "str" or not v:
                        st.pop(("s", val[2] + off), None)
                    else:
                        st[("s", val[2] + off)] = v
                elif self.note:
                    self.stores.append((val[1], val[2] + off, v))
            return
        new = None
        if kind == "ldr" and val and val[0] == "p" and not index:
            new = st.get(("s", val[2] + off)) if val[1] == "sp" else follow(val[1], val[2] + off)
        elif kind == "ldr" and val and val[0] == "d" and not index:
            new = follow("d:" + val[1], off)
        if cond and st.get(reg) != new:
            new = None
        st.pop(reg, None)
        if new:
            st[reg] = new

    def load(self, at, t, kind, cond, rest, st):
        m = re.match(r"(\w+)(?:, (\w+))?, \[(\w+)(?:, ([^\]]+))?\](!)?(?:, (.+))?$", rest)
        if not m:
            return
        regs, base, idx, wb, post = [x for x in m.group(1, 2) if x], m.group(3), m.group(4), m.group(5), m.group(6)
        if at in self.pool:
            st.pop(regs[0], None)
            if self.pool[at] and not cond:
                st[regs[0]] = self.pool[at]
            return
        val, off = st.get(base), number(idx) if idx else 0
        for i, x in enumerate(regs):
            self.one("ldr" if kind == "ldrd" else "str" if kind == "strd" else kind, x, val, (off or 0) + 4 * i, st, cond, off is None)
        move = off if wb else number(post) if post else None
        if (wb or post) and base not in (regs if kind[0] in "lv" else ()):
            if val and val[0] == "p" and move is not None and not cond:
                st[base] = ("p", val[1], val[2] + move)
            else:
                st.pop(base, None)


def loop_branches(lines, tables=None):
    """addresses of the branches that really go round: a backward branch whose target reaches the branch again.  A branch
    back to a shared tail or to an earlier laid out arm is none (g6t1548: 29 % of the 'loop-form' lines)"""
    keys = sorted(lines)
    nxt, tables = dict(zip(keys, keys[1:])), tables or {}

    def after(a):
        t, out = lines[a], list(tables.get(a, ()))
        m = JUMP.match(t)
        if m:
            out.append(int(m.group(2), 16))
        if not STOP.match(t) and a in nxt:
            out.append(nxt[a])
        return [x for x in out if x in lines]
    out = set()
    for a in keys:
        m = JUMP.match(lines[a])
        to = int(m.group(2), 16) if m else None
        if to is None or to > a or to not in lines:
            continue
        seen, todo = set(), [to]
        while todo:
            x = todo.pop()
            if x == a:
                out.add(a)
                break
            if x not in seen:
                seen.add(x)
                todo += after(x)
    return out
