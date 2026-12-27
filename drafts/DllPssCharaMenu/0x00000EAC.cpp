//@flags: fpreg
//! DllPssCharaMenu:0x00000EAC sub_DllPssCharaMenu_00000EAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllPssCharaMenu_000001D0(...);
extern "C" int sub_DllPssCharaMenu_000001F8(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000200(...);
extern "C" int sub_DllPssCharaMenu_00000240(...);
extern "C" int sub_DllPssCharaMenu_00000258(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000288(...);
extern "C" int sub_DllPssCharaMenu_00000290(...);
extern "C" int sub_DllPssCharaMenu_00000298(...);
extern "C" int sub_DllPssCharaMenu_000002A0(...);
extern "C" int sub_DllPssCharaMenu_000002A8(...);
extern "C" int sub_DllPssCharaMenu_000002B8(...);
extern "C" int sub_DllPssCharaMenu_000002C0(...);
extern "C" int sub_DllPssCharaMenu_000002C8(...);
extern "C" undefined4 sub_DllPssCharaMenu_000002D0(...);
extern "C" void sub_DllPssCharaMenu_000022CC(int param_1,undefined4 param_2);
extern code * data_000002DC;
//! DllPssCharaMenu:0x00000EAC sub_DllPssCharaMenu_00000EAC
extern "C" void sub_DllPssCharaMenu_00000EAC(int param_1)
{
    int param_1_s = param_1;
    undefined1 uVar1;
    int iVar2;
    u32 uVar3;
    int iVar4;
    undefined1 auStack_b8 [160];
    int iVar5;
    int *piVar6;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x54) + 0xc)) (*(int **)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x30));
    int h5 = param_1_s;
    int h10 = param_1;
    if (iVar2 != 0) {
        s32 h8 = 8;
        if (!(*(char *)(param_1 + 0x51) == '\0')) {
            uVar3 = sub_DllPssCharaMenu_00000288(0xed);
            sub_DllPssCharaMenu_00000290(auStack_b8,uVar3);
            iVar2 = sub_DllPssCharaMenu_00000298 (auStack_b8, *(undefined4 *) (*(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x14) + 0x1c) + 0x14));
            uVar3 = sub_DllPssCharaMenu_00000288(0xed);
            u32 a_31 = uVar3;
            iVar4 = sub_DllPssCharaMenu_000002A0 (**(int **)(*(int *)(*(int *)(h10 + 0x30) + 0x14) + 0x1c) + 0x3994,a_31 );
            iVar5 = sub_DllPssCharaMenu_00000298(auStack_b8,iVar4);
            if (iVar4 != 0) {
                sub_DllPssCharaMenu_000002A8(iVar4);
                _ZdlPv();
            }
            if (!(!(iVar2 == 0 && !iVar5))) {
                if (*(int *)(param_1 + 0xc) != 0) {
                    iVar2 = sub_DllPssCharaMenu_000001F8();
                    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar2 + 0x28);
                    uVar3 = sub_DllPssCharaMenu_00000200(iVar2);
                    *(undefined4 *)(param_1 + 0x6c) = uVar3;
                    *(undefined1 *)(param_1 + 0x8e) = 0;
                    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1_s + 4) + 0xc);
                    *(undefined4 *)(param_1_s + 0x60) = 0;
                    *(undefined1 *)(param_1_s + 0x70) = 2;
                    *(undefined4 *)(param_1_s + 0x88) = 0x15c;
                    *(undefined1 *)(param_1_s + 0x8c) = 0;
                    *(undefined1 *)(param_1_s + 0x8d) = 0;
                    piVar6 = (int *)sub_DllPssCharaMenu_000002C8 (*(undefined4 *)(param_1_s + 0x30),param_1_s + 0x60);
                    *(int **)(param_1_s + 0x58) = piVar6;
                    (**(code **)(*piVar6 + 8))(piVar6,*(undefined4 *)(param_1_s + 0x30));
                }
                *(undefined1 *)(param_1_s + h8) = 8;
            } else {
                sub_DllPssCharaMenu_000002B8(1);
                iVar2 = sub_DllPssCharaMenu_00000240();
                if (iVar2 == 0) {
                    sub_DllPssCharaMenu_000022CC(param_1_s,0x14F);
                    *(undefined1 *)(param_1_s + 8) = 6;
                    if (*(int *)(param_1_s + 0xc) != 0) {
                        sub_DllPssCharaMenu_000001D0(*(int *)(param_1_s + 0xc),0);
                    }
                } else {
                    iVar2 = sub_DllPssCharaMenu_00000258(*(undefined4 *)(param_1_s + 0x2c));
                    if (0 != iVar2) {
                        *(undefined1 *)(*(int *)(param_1_s + 4) + 0x1c) = 4;
                        *(undefined1 *)(param_1_s + 0x28) = 1;
                    }
                    *(undefined1 *)(param_1_s + 8) = 1;
                }
            }
            sub_DllPssCharaMenu_000002C0(auStack_b8);
        } else {
            iVar2 = *(int *)(param_1_s + 0xc);
            if (!(*(char *)(param_1_s + 0x52) == '\0')) {
                if (iVar2 != 0) {
                    iVar2 = sub_DllPssCharaMenu_000001F8();
                    undefined4 * h4 = (undefined4 *)(param_1_s + 0x68);
                    *h4 = *(undefined4 *)(iVar2 + 0x28);
                    uVar3 = sub_DllPssCharaMenu_00000200();
                    *(undefined4 *)(param_1_s + 0x6c) = uVar3;
                    int * h2 = (int *)(param_1_s + 4);
                    s32 h0 = 0x15B;
                    *(undefined1 *)(param_1_s + 0x8e) = 0;
                    uVar3 = h0;
                    int * h6 = h2;
                    s32 h9 = param_1_s + 100;
                    s32 h7 = param_1_s + 0x8c;
                    s32 h3 = *(undefined4 *)(*h6 + 0xc);
                    *(undefined4 *)(h9) = h3;
                    u32 h1 = param_1_s + 0x60;
                    *(undefined4 *)(h1) = 0;
                    *(undefined1 *)(param_1_s + 0x70) = 9;
                    *(undefined4 *)(param_1_s + 0x88) = uVar3;
                    *(undefined1 *)(h7) = 0;
                    *(undefined1 *)(param_1_s + 0x8d) = 0;
                    piVar6 = (int *)sub_DllPssCharaMenu_000002C8 (*(undefined4 *)(0x30 + param_1_s),param_1_s + 0x60);
                    *(int **)(param_1_s + 0x58) = piVar6;
                    (**(code **)(*piVar6 + 8))(piVar6,*(undefined4 *)(param_1_s + 0x30));
                }
                uVar1 = 7;
            } else {
                if (iVar2 != 0) {
                    sub_DllPssCharaMenu_000001D0(iVar2,1);
                }
                uVar1 = 1;
            }
            undefined1 uVar1_t73 = uVar1;
            *(undefined1 *)(param_1_s + 8) = uVar1_t73;
        }
        piVar6 = *(int **)(param_1_s + 0x54);
        if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x14))(piVar6,*(undefined4 *)(param_1_s + 0x30));
            piVar6 = *(int **)(h5 + 0x54);
            iVar2 = piVar6[4];
            if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 4))(piVar6);
                *(undefined4 *)(param_1_s + 0x54) = 0;
            }
            if (iVar2 != 0) {
                uVar3 = sub_DllPssCharaMenu_000002D0();
                /* WARNING: Could not recover jumptable at 0x000002d8. Too many branches */
                /* WARNING: Treating indirect jump as call */
                (*data_000002DC)(uVar3,iVar2);
                return;
            }
        }
    }
    return;
}

