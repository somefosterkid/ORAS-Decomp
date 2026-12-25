//@flags: fpreg
//! DllSparring:0x0000AB4C sub_DllSparring_0000AB4C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparring_00000758(...);
extern "C" void sub_DllSparring_0000AA5C(int *param_1,int param_2,int param_3,int param_4);
template <class P, class A0, class A1, class A2> static inline int ihvc_0x24(P p, A0 a0, A1 a1, A2 a2) { return (**(code **)(*p + 0x24))(p, a0, a1, a2); }
extern "C" void sub_DllSparring_0000AB4C(int *param_1,undefined4 param_2)
{
    int *param_1_c2 = param_1;
    int *param_1_c = param_1_c2;
    undefined4 auStack_40[6];
    undefined4 auStack_60 [8];
    int iVar8;
    u8 iVar7;
    int iVar6;
    int iVar5;
    int *piVar4;
    int iVar3;
    int iVar2;
    iVar5 = 0;
    auStack_40[3] = param_2;
    if (0 < param_1_c[1]) {
        for (;;) {
            iVar6 = iVar5 * 0x14 + 0x10;
            if ((*(int **)(*param_1_c + iVar6) != (int *)0x0) && (iVar2 = (**(code **)(**(int **)(*param_1_c + iVar6) + 0xac))(*(int **)(*param_1_c + iVar6)), iVar2 != 0)) {
                { int * ha = *(int **)(*param_1_c + iVar6); (**(code **)(**(int **)(*param_1_c + iVar6) + 0xc4))(ha); }
                {
                    { int * c19_0 = *(int **)(*param_1_c + iVar6); (**(code **)(*c19_0 + 0xb0))((*(int **)(*param_1_c + iVar6)),0); }
                }
            }
            if (*(char *)(*param_1_c + iVar5 * 0x14 + 0xc) != '\0') {
                auStack_40[0] = *(undefined4 *)(*param_1_c + iVar5 * 0x14);
                iVar8 = iVar5 * 0x14 + 4;
                auStack_40[1] = *(undefined4 *)(*param_1_c + iVar8);
                iVar2 = 2;
                iVar7 = iVar5 * 0x14 + 8;
                auStack_40[2] = *(undefined4 *)(*param_1_c + iVar7);
                piVar4 = *(int **)(*param_1_c + iVar6);
                u8 val = *(u8 *)(piVar4 + 2);
                switch (val) {
                case '\0':
                    {
                    iVar2 = (**(code **)(*piVar4 + 8))(piVar4,auStack_40);
                    }
                    break;
                case 1:
                    {
                    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4);
                    }
                    break;
                }
                if ((piVar4[0x24] != -1) && (iVar3 = (**(code **)(*piVar4 + 0x28))(piVar4), iVar3 != 0)) {
                    auStack_60[0] = 1;
                    s8 held = *(s8 *)(piVar4 + 0x25);
                    ihvc_0x24(piVar4, piVar4[0x24], held, 0xffffffff);
                    piVar4[0x24] = -1;
                    *(undefined1 *)(piVar4 + 0x25) = 0;
                }
                CopyBlockTo<u32, 3>((u32 *) &piVar4[0x26], (const u32 *) &*(f32 *)(piVar4 + 4));
                *(f32 *)(piVar4 + 4) = ((float)*(f32 *)(piVar4 + 4) + (float)*(f32 *)(piVar4 + 0x10));
                *(f32 *)(piVar4 + 5) = ((float)*(f32 *)(piVar4 + 5) + (float)*(f32 *)(piVar4 + 0x11));
                *(f32 *)(piVar4 + 6) = ((float)*(f32 *)(piVar4 + 6) + (float)*(f32 *)(piVar4 + 0x12));
                if (iVar2 == 2) {
                    iVar2 = *param_1_c;
                    sub_DllSparring_0000AA5C (param_1_c,*(undefined4 *)(iVar2 + iVar5 * 0x14),*(undefined4 *)(iVar2 + iVar8), *(undefined4 *)(iVar2 + iVar7));
                } else if (iVar2 != 1) {
                    (**(code **)(**(int **)(*param_1_c + iVar6) + 0x20))(*(int **)(*param_1_c + iVar6));
                }
                iVar2 = (**(code **)(**(int **)(*param_1_c + iVar6) + 0x84))(*(int **)(*param_1_c + iVar6));
                if ((iVar2 != 0) && (iVar2 = (**(code **)(**(int **)(*param_1_c + iVar6) + 0x8c))(*(int **)(*param_1_c + iVar6)), iVar2 != -1)) {
                    {
                        (**(code **)(*(*(int **)(*param_1_c + iVar6)) + 0x38))(auStack_60);
                    }
                    sub_DllSparring_00000758((u8)((**(code **)(**(int **)(*param_1_c + iVar6) + 0x8c))(*(int **)(*param_1_c + iVar6))),auStack_60);
                }
            }
            iVar5 = iVar5 + 1;
            if (!(iVar5 < param_1_c[1])) {
                break;
            }
        }
    }
    return;
}

