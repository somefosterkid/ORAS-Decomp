"""tests for exemplar.py (g6t1061): tokens, listing parse, query weights, search (synthetic data only)"""
import importlib.util, math
from pathlib import Path

_spec = importlib.util.spec_from_file_location("exemplar", str(Path(__file__).resolve().parent / "exemplar.py"))
ex = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(ex)

LISTING = """                          ARM

                          AREA ||i.f||, CODE, READONLY, ALIGN=2

                  f PROC
;;;12     void f(T *p)
000000  e92d4030          PUSH     {r4,r5,lr}
;;;13     {
000004  e1a05000          MOV      r5,r0
;;;19       x = p->a;
000008  e5d001a7          LDRB     r0,[r0,#0x1a7]
00000c  e24dd020          SUB      sp,sp,#0x20           ;13
000010  eafffffe          B        _ZdlPv ; operator delete (void*)
                          ENDP

                  |L1.20|
                          DCD      _ZTV1T+0x8 ; vtable for T

                          AREA ||i.g||, CODE, READONLY, ALIGN=2

                  _ZN1TD2Ev                  ; Alternate entry point ; T::~T()
                  _ZN1TD1Ev PROC
;;;30     T::~T() {
000000  e12fff1e          BX       lr
                          ENDP
"""


def test_norm_registers_immediates_lists():
    assert ex.norm("ldr r0, [r4, #0x10]") == "ldr r, [r, #m]"
    assert ex.norm("mov r1, #0") == "mov r, #0"
    assert ex.norm("mov r1, #0x1000") == "mov r, #L"
    assert ex.norm("add r0, r1, r2, lsl #2") == "add r, r, r, lsl #2"     # a shift amount is kept
    assert ex.norm("push {r4, r5, r6, lr}") == "push {r*3,lr}"
    assert ex.norm("vldmia r0, {s0, s1, s2}") == "vldmia r, {s*3}"
    assert ex.norm("vmla.f32 s0, s1, s2") == "vmla.f32 s, s, s"
    assert ex.norm("bl #0x1234") == "bl L"
    assert ex.norm("bne #0x40") == "bne L"
    assert ex.norm("ldr r0, [pc, #0x24]") == "ldr r, [pc]"
    assert ex.norm(".byte 0x00, 0x01") is None


def test_grams_break_on_data():
    g = ex.grams(["a", "b", None, "c", "d", "e"])
    assert ("a", "b") in g and ("c", "d", "e") in g
    assert not any(None in k for k in g)


def test_parse_listing_lines_pool_and_alias():
    p = ex.parse_listing(LISTING)
    offs, lines, src, calls = p["f"]
    assert offs == [0, 4, 8, 12, 16]
    assert lines == [12, 13, 19, 13, 19]      # ';13' = the scheduled instruction's own line; a trailing name comment is no line
    assert src[19].strip() == "x = p->a;"
    assert p["_ZN1TD2Ev"] is p["_ZN1TD1Ev"]      # alias listed before its PROC
    assert p["_ZN1TD1Ev"][0] == [0]
    assert p["f"][3] == {16: "_ZdlPv"}           # branch target names for display


def test_query_weights_game_only_grams_most():
    game = ["vldr s0, [r0]", "vmul.f32 s0, s0, s1", "vadd.f32 s0, s0, s2", "bx lr"]
    ours = ["vldr s0, [r0]", "vmla.f32 s0, s1, s2", "bx lr"]
    q, n = ex.query_grams(game, ours)
    assert q[("vmul.f32 s, s, s", "vadd.f32 s, s, s")] == 2.0
    assert n == 4
    assert q[("vldr s, [r]", "vmla.f32 s, s, s")] == -1.0     # our wrong idiom steers away


def test_search_ranks_shared_idiom_and_dedupes():
    toks = {"A": ["vmul.f32 s, s, s", "vadd.f32 s, s, s", "bx lr"],
            "B": ["vmul.f32 s, s, s", "vadd.f32 s, s, s", "bx lr"],      # identical body: shown once
            "C": ["mov r, #0", "bx lr"]}
    post = {}
    for w, t in toks.items():
        for g in ex.grams(t):
            post.setdefault(g, []).append(w)
    idx = {"toks": toks, "post": post, "idf": {g: math.log(1 + 3 / len(s)) for g, s in post.items()}}
    q = {("vmul.f32 s, s, s", "vadd.f32 s, s, s"): 2.0}
    res = ex.search(idx, q, exclude=(), k=3)
    assert [w for _, w in res] in (["A"], ["B"])
    assert ex.search(idx, q, exclude=("A", "B"), k=3) == []


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
