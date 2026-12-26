//@flags: O2
//! DllSequence:0x000138E4 sub_DllSequence_000138E4
#include "types.h"
#include "DllSequence/Unk_DllSequence_flow_00013770_A0.h"
template <class T, class U> static inline T k6_clamp0(T v, U k) { if (k < v) v = k; return v; }

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000220(int, int, int);
extern int data_00013A70;
static inline char ihget_equence_000138E4_0_c(u8 * p) { return *(char *)(p + 0x28); }
static inline int ihget_equence_000138E4_1_c(u8 * p) { return *(int *)(p + 0xc); }
static inline int ihget_equence_000138E4_2_c(u8 * p) { return *(int *)(p + 0x1c); }
static __forceinline bool Same1(Unk_DllSequence_flow_00013770_A0 *param_1_s, int iVar3) { u32 lhs = *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8); u32 rhs = iVar3; return lhs == rhs; }
extern "C" undefined4 sub_DllSequence_000138E4(Unk_DllSequence_flow_00013770_A0 *param_1)
{
    Unk_DllSequence_flow_00013770_A0 *param_1_s = param_1;
    int *piVar2;
    int iVar4;
    if (ihget_equence_000138E4_0_c(((u8 *)param_1)) != '\0') {
        int * piVar5 = (int *)(((u8 *)param_1) + 0x1828);
        *(undefined1 *)(ihget_equence_000138E4_1_c(((u8 *)param_1)) + 0x306) = 0;
        int iVar1 = *piVar5;
        int iVar6 = *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1)) + 0x2d8) + -1;
        if (iVar1 < iVar6) {
            do {
                iVar4 = 0;
                *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1)) + 0x2d8) = iVar1 + 1;
                for (piVar2 = *(int **)(((u8 *)param_1) + 0x20); piVar2 != (int *)(((u8 *)param_1) + 0x20); piVar2 = (int *)*piVar2) {
                    int * piVar2_in = piVar2;
                    int iVar2 = piVar2_in[6];
                    int *obj = piVar2_in - 1;
                    int iVar3 = piVar2_in[7];
                    iVar1 = *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1)) + 0x2d8);
                    if (iVar3 < iVar1) {
                        iVar4 = iVar4 + 1;
                        continue;
                    }
                    if (iVar1 == iVar2) {
                        (**(code **)(obj[0] + 0x20))(obj);
                    }
                    if (Same1(param_1_s, iVar3)) {
                        int * piVar2_t77 = piVar2_in;
                        (**(code **)(piVar2_t77[-1] + 0x2c))(piVar2_t77 + -1);
                        int * piVar2_in_t33 = piVar2_in;
                        (**(code **)(piVar2_in_t33[-1] + 0x24))(piVar2_in_t33 + -1);
                    }
                }
                iVar1 = *piVar5 + 1;
                *piVar5 = iVar1;
                if (ihget_equence_000138E4_2_c(((u8 *)param_1_s)) == iVar4) {
                    (*(undefined1 *)&param_1_s->m_28) = 0;
                    return 1;
                }
                if (*(char *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x306) != '\0') {
                    *(undefined1 *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x306) = 0;
                    break;
                }
            } while (iVar1 < iVar6);
            iVar1 = 0x98967F;
            *piVar5 = *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8);
            iVar4 = *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8) + 1;
            *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8) = iVar4;
            iVar4 = k6_clamp0(iVar4, iVar1);
            *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8) = iVar4;
        }
        if (*(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8) + -1 != *piVar5) {
            sub_DllSequence_00000220(0, 0, 0);
            *(int *)(ihget_equence_000138E4_1_c(((u8 *)param_1_s)) + 0x2d8) = iVar6;
        }
        return 0;
    }
    return 1;
}
