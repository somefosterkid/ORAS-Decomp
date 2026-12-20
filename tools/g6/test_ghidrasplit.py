#!/usr/bin/env python3
"""g6t684 tests: ghidrasplit web split (int into pointer local, pointer into int local, block end, refusals) and draftfix fix_intptr."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import ghidrasplit, draftfix

T = """void f(int *param_1) {
  undefined4 *puVar1;
  puVar1 = param_1;
  puVar1 = 6;
  g(puVar1);
}"""
M = 'a value of type "int" cannot be assigned to an entity of type "undefined4 *"'
new, fx = ghidrasplit.split_round(T, [(4, "513", M)])
assert fx == ["split_i2p"], fx
assert "uint" not in new and "int puVar1_i1;" in new and "puVar1_i1 = 6;" in new and "g(puVar1_i1);" in new
assert "puVar1 = param_1;" in new
M2 = 'a value of type "u8 *" cannot be assigned to an entity of type "int"'
T2 = "void f(u8 *p) {\n  int iVar1;\n  iVar1 = 1;\n  iVar1 = p;\n  h(iVar1);\n}"
new, fx = ghidrasplit.split_round(T2, [(4, "513", M2)])
assert fx == ["split_p2i"] and "u8 * iVar1_p1;" in new and "h(iVar1_p1);" in new, new
new, fx = ghidrasplit.split_round(T2, [(4, "513", 'a value of type "float" cannot be assigned to an entity of type "int"')])
assert fx == [] and new == T2                       # refuse: not an int/pointer pair
L = ["x(int *param_2) {", "  y((int)param_2 + 0x25);", "}"]
fx = draftfix.fix_intptr(L, 2, 'argument of type "int" is incompatible with parameter of type "void *"', "\n".join(L))
assert fx == "intptr" and "(u8 *)param_2 + 0x25" in L[1], L
L = ["x(int param_2) {", "  y((int)param_2 + 0x25);", "}"]
assert draftfix.fix_intptr(L, 2, 'argument of type "int" is incompatible with parameter of type "void *"', "\n".join(L)) is None   # not a pointer: refuse
print("ok")
