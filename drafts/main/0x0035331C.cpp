//@flags: fpreg
//! 0x0035331C sub_main_0035331C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C9138(...);
//! 0x0035331C sub_main_0035331C
template <class P, class A0, class A1, class A2> static inline int ihvc_0x18(P p, A0 a0, A1 a1, A2 a2) { return (**(code **)(*p + 0x18))(p, a0, a1, a2); }
//! 0x0035331C sub_main_0035331C
#include "RemovedCall.h"
//! 0x0035331C sub_main_0035331C
static __forceinline void Mark(u8 *slot, u8 *state, u32 n, const bool &v) {
    *slot = v;
    *(u8 *)(state + 0x14) = v;
    *(u16 *)(state + 0x10) = n;
    if (!v) {
        sub_removed(0, 0, 0);
    }
}
extern "C" undefined4 sub_main_0035331C(u8 *param_1,u8 *param_2)
{
    undefined4 uVar3;
    byte *a0;
    int iVar2;
    uint uVar1;
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x88); uVar1 = uVar1 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x118) + uVar1) == '\0') {
            const bool &end = true;
            Mark(*(u8 **)(param_1 + 0x118) + uVar1, param_2, uVar1, end);
            u32 idx = *(u16 *)(param_2 + 0x10);
            uVar3 = *(undefined4 *)(param_2 + 4);
            u8 * c16_0 = *(u8 **)(param_1 + 0x84);
            u32 id = *(u32 *)(c16_0 + idx * 0x18);
            a0 = (byte *)sub_main_004C9138(*(byte **)(param_1 + 0x7c), id);
            if (a0 != 0) {
                a0[0xb7] = a0[0xb7] & 0xfe | 1;
            }
            { int * c21_0 = *(int **)(param_1 + 0xb4); iVar2 = (**(code **)(*c21_0 + 0x14))(*(int **)(param_1 + 0xb4)); }
            if ((iVar2 == 0) || (iVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x1c)) (*(int **)(param_1 + 0xb4),idx,uVar3), iVar2 != 0)) {
                { int * c23_0 = *(int **)(param_1 + 0xb4); (**(code **)(*c23_0 + 0x18))(*(int **)(param_1 + 0xb4), idx, uVar3, 1); }
            } else {
                { int * c25_0 = *(int **)(param_1 + 0xb4); iVar2 = (**(code **)(*c25_0 + 0x20)) (*(int **)(param_1 + 0xb4),idx,uVar3); }
                { int * c26_0 = *(int **)(param_1 + 0xb4); (**(code **)(*c26_0 + 0x18))(*(int **)(param_1 + 0xb4), idx, uVar3, 0); }
                if (iVar2 != 0) {
                    *(u8 *)(param_2 + 0x17) = true;
                }
            }
            return 1;
        }
    }
    return 0;
}

