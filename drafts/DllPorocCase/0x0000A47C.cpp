//@flags: fpreg
//! DllPorocCase:0x0000A47C sub_DllPorocCase_0000A47C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPorocCase_0000F000[];
extern "C" undefined4 sub_DllPorocCase_00000884(...);
extern "C" int sub_DllPorocCase_0000088C(...);
extern "C" int sub_DllPorocCase_0000089C(...);
extern "C" void sub_DllPorocCase_000080DC(int param_1,uint param_2);
template <class P, class A0, class A1> static inline int ihvc_rocCase_0000A47C_4_c(P p, A0 a0, A1 a1) { return (**(code **)(*p + 4))(p, a0, a1); }
//! DllPorocCase:0x0000A47C sub_DllPorocCase_0000A47C
extern "C" undefined4 sub_DllPorocCase_0000A47C(int param_1,int param_2)
{
    int iVar1;
    byte cVar2;
    int iVar4;
    undefined4 *puVar5;
    undefined4 uVar6;
    int *piVar7;
    int *piVar8;
    bool bVar9;
    iVar1 = ((int)data_DllPorocCase_0000F000);
    iVar4 = *(int *)(param_1 + 0x88);
    cVar2 = *(char *)(param_1 + 0x120);
    if (iVar4 == param_2) {
        cVar2 = '\x01';
    }
    if (iVar4 + 1 == param_2) {
        cVar2 = '\x02';
    }
    puVar5 = (undefined4 *)(param_1 + 0x100);
    if (iVar4 + 2 != param_2) {
        if (cVar2 == '\0') {
            piVar7 = *(int **)(param_1 + 0x128);
            if (!((int *)(param_1 + 0x128) == piVar7)) {
                for (; (iVar4 = sub_DllPorocCase_0000088C(piVar7 + -6), iVar4 == 0 || (iVar4 = sub_DllPorocCase_0000089C(piVar7 + -6), iVar4 != param_2));) {
                    piVar7 = (int *)*piVar7;
                    if (piVar7 == (int *)(param_1 + 0x128)) {
                        return 1;
                    }
                }
                *(undefined1 *)(param_1 + 0x11c) = 0;
                sub_DllPorocCase_000080DC(param_1,1);
                piVar8 = *(int **)(param_1 + 0xc0);
                uVar6 = sub_DllPorocCase_00000884(piVar7 + -6);
                int * piVar7_t98 = piVar7;
                int * piVar7_t98_t90 = piVar7_t98;
                undefined4 a_94 = ((undefined4) sub_DllPorocCase_0000089C(piVar7_t98_t90 + -6));
                ihvc_rocCase_0000A47C_4_c(piVar8, a_94, uVar6);
                uVar6 = *(undefined4 *)(iVar1 + 0x10);
                *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar1 + 0xc);
                *(undefined4 *)(param_1 + 0xd4) = uVar6;
                *(undefined4 *)(param_1 + 0xd8) = 0;
                return 0;
            } else {
                return 1;
            }
        }
        if (cVar2 == '\x01') {
            if (0 < *(int *)(param_1 + 0x98)) {
                *(undefined2 *)(param_1 + 0x102) = 0;
                { undefined1 *at_5 = (undefined1 *)(param_1 + 0x120); *at_5 = 0; }
                *(undefined1 *)(param_1 + 0x11d) = 1;
            }
            uVar6 = *(undefined4 *)(iVar1 + 0x10);
            *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar1 + 0xc);
            *(undefined4 *)(param_1 + 0xd4) = uVar6;
            *(undefined4 *)(param_1 + 0xd8) = 0;
            return 1;
        }
        if (cVar2 == '\x02') {
            bVar9 = *(char *)(param_1 + 0x121) != '\0';
            if (bVar9) {
                puVar5 = *(undefined4 **)(param_1 + 0x90);
            }
            if (!(!bVar9 || puVar5 == (undefined4 *)0x0)) {
                ihvc_rocCase_0000A47C_4_c(*(int **)(param_1 + 0xc0), *puVar5, 0xfffffffe);
                return 1;
            }
            return 1;
        }
        if (cVar2 != '\x03') {
            return 1;
        }
    }
    bVar9 = *(char *)(param_1 + 0x122) != '\0';
    puVar5 = (undefined4 *)0x0;
    if (bVar9) {
        puVar5 = *(undefined4 **)(param_1 + 0x94);
    }
    if (bVar9 && puVar5 != (undefined4 *)0x0) {
        ihvc_rocCase_0000A47C_4_c(*(int **)(param_1 + 0xc0), *puVar5, 0xfffffffd);
    }
    return 1;
}

