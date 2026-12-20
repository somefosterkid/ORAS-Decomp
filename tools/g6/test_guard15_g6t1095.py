"""g6t1095: meaning guard round 15: jump tables followed in the call-edge walk (ldr pc table via jt_game/jt_ours, add pc
over b words), tail calls end their path, a call duplicated into both if-arms is the same call paths (not 'calls N > 0'),
a call on a loop keeps counting. Synthetic ARM words only (no game bytes).

  python3 -I tools/g6/test_guard15_g6t1095.py
"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


gm = load("gamemeaning")


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def bl(i, t):
    return 0xEB000000 | ((t - i - 2) & 0xFFFFFF)


def b(i, t, cond=0xE):
    return (cond << 28) | 0x0A000000 | ((t - i - 2) & 0xFFFFFF)


POP = 0xE8BD8010        # pop {r4, pc}
CMP2 = 0xE3500002       # cmp r0, #2
LDRLO = 0x379FF100      # ldrlo pc, [pc, r0, lsl #2]
NOP = 0xE1A00000


def switch(default_to):
    """r = f(); switch (r) { case 0: g(); case 1: h(); }  default -> word DEFAULT_TO (5 = g, 6 = h)"""
    ws = [bl(0, 60), CMP2, LDRLO, b(3, default_to), 0, 0, bl(6, 61), bl(7, 62), POP]
    return code(*ws), {0: "f", 24: "g", 28: "h"}, {16: 24, 20: 28}


def test_jump_table_followed():
    c, k, jt = switch(6)
    e = gm._call_edges(c, k, jt)
    assert e is not None and ("f", "g") in e and ("f", "h") in e
    assert gm._call_edges(c, k) is None                     # no table targets: unresolvable, as before


def test_jump_table_default_differs():
    # B004: a default arm that enters before g (game) vs after it (draft): another edge set, still refused
    c1, k, _ = switch(6)
    c2, _, _ = switch(7)
    jt = {16: 24, 20: 24}       # both cases enter at g
    assert gm._call_edges(c1, k, jt) == {("<entry>", "f"), ("f", "g"), ("g", "h"), ("h", "<exit>")}
    assert gm._call_edges(c1, k, jt) != gm._call_edges(c2, k, jt)


def test_add_pc_table():
    ws = [bl(0, 60), CMP2, 0x308FF100, b(3, 7), b(4, 7), b(5, 8), NOP, bl(7, 61), bl(8, 62), POP]  # addlo pc, pc, r0, lsl #2
    e = gm._call_edges(code(*ws), {0: "f", 28: "g", 32: "h"})
    assert e == {("<entry>", "f"), ("f", "g"), ("f", "h"), ("g", "h"), ("h", "<exit>")}


def test_tail_call_ends_path():
    # game: if (c) { f(); tail t(); } else { f(); tail t(); }  laid out arm after arm: t's successor is the caller
    ws = [0xE3500000, b(1, 5, 0), bl(2, 60), 0xE8BD4010, b(4, 70), bl(5, 60), 0xE8BD4010, b(7, 70)]
    e = gm._call_edges(code(*ws), {8: "f", 16: "t", 20: "f", 28: "t"})
    assert ("t", "f") not in e and ("t", "<exit>") in e


def test_duplicated_arm_calls_same_paths():
    # D9E8: game f() in both arms (two bl), draft one f() with a selected argument: the same edges, other counts
    g = code(0xE3500000, b(1, 4, 0), bl(2, 60), b(3, 5), bl(4, 60), bl(5, 61), POP)
    m = code(0xE3500000, 0x13A01001, bl(2, 60), bl(3, 61), POP)
    gk, mk = {8: "f", 16: "f", 20: "g"}, {8: "f", 12: "g"}
    gc, mc = [], []
    ge, me = gm._call_edges(g, gk, None, gc), gm._call_edges(m, mk, None, mc)
    assert ge == me and not gc and not mc
    assert gm.same_call_paths(["f", "f", "g"], ["f", "g"], ge, me, False, False) == "multi"


def test_dropped_arm_call_refused():
    # game f() only in one arm, draft f() always: (entry, g) edge missing in the draft
    g = code(0xE3500000, b(1, 3, 0), bl(2, 60), bl(3, 61), POP)
    m = code(0xE3500000, NOP, bl(2, 60), bl(3, 61), POP)
    ge, me = gm._call_edges(g, {8: "f", 12: "g"}), gm._call_edges(m, {8: "f", 12: "g"})
    assert gm.same_call_paths(["f", "g"], ["f", "g"], ge, me, False, False) is None


def test_loop_call_keeps_count():
    # a call on a loop: f() f() f() (game) vs a loop around one f() (draft): same edges, but multiplicity is not path-free
    g = code(bl(0, 60), bl(1, 60), bl(2, 60), POP)
    m = code(0xE3A04000, bl(1, 60), 0xE2844001, 0xE3540005, b(4, 1, 0xB), POP)
    gc, mc = [], []
    ge, me = gm._call_edges(g, {0: "f", 4: "f", 8: "f"}, None, gc), gm._call_edges(m, {4: "f"}, None, mc)
    assert ge == me and mc and not gc
    assert gm.same_call_paths(["f"] * 3, ["f"], ge, me, bool(gc), bool(mc)) is None


def test_jt_ours():
    c = code(0x3C, 0x1C)
    r = {0: (2, {"name": "__switch$$", "value": 4}), 4: (2, {"name": "__switch$$", "value": 4})}
    assert gm.jt_ours(c + bytes(64), r) == {0: 0x40, 4: 0x20}


def test_oscale_flags_scaled_pointer():
    # game: ldr r2, [r1, #0x50]; ldr r1, [r2, #0xc]!; add r2, r2, #0x60  (address p + 0x6c)
    g = code(0xE5912050, 0xE5B2100C, 0xE2822060, POP)
    # draft: s32 *p; p + 0xC + 0x60: ldr r0, [r0, #0x50]; add r2, r0, #0x1b0; ldr r1, [r0, #0xc]
    m = code(0xE5900050, 0xE2802E1B, 0xE590100C, POP)
    assert gm.oscale(g, m) == 1
    # the typed fix: add r2, r0, #0x6c
    f = code(0xE5900050, 0xE280206C, 0xE590100C, POP)
    assert gm.oscale(g, f) == 0
    assert gm.oscale(g, g) == 0


def test_oscale_unrelated_constant():
    # an add the game lacks whose quarter is no game offset: not a scaling slip
    g = code(0xE5912050, 0xE2822010, POP)
    m = code(0xE5912050, 0xE2822E1B, POP)       # add r2, r2, #0x1b0 ; 0x1b0/4 = 0x6c not in game
    assert gm.oscale(g, m) == 0


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
