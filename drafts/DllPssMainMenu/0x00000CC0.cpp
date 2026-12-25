//@flags: fpreg
//! DllPssMainMenu:0x00000CC0 sub_DllPssMainMenu_00000CC0
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssMainMenu_00000218(...);   // CRO import stub (Ghidra: jump through data_0000021C)
extern "C" int sub_DllPssMainMenu_00000190(int, int, int);
extern "C" int sub_DllPssMainMenu_000001A8(...);
extern "C" int sub_DllPssMainMenu_000001C8(...);
extern "C" undefined4 sub_DllPssMainMenu_00000210(void);
extern "C" int *sub_DllPssMainMenu_00000298(int, u8 *);
extern code * data_0000021C;
static __forceinline bool Ask1(int iVar2) {
    if (iVar2 == 0) {
        return true;
    }
    return false;
}

//! DllPssMainMenu:0x00000CC0 sub_DllPssMainMenu_00000CC0
extern "C" void sub_DllPssMainMenu_00000CC0(Unk_DllPssMainMenu_vtable_000033D0 *param_1)
{
    undefined1 uVar1;
    int iVar2;
    undefined4 uVar3;
    int *piVar4;
    s32 w0;
    s32 w1;
    s32 w2;
    iVar2 = (**(code **)(**(int **)(((u8 *)param_1) + 0x48) + 0xc)) (*(int **)(((u8 *)param_1) + 0x48),*(undefined4 *)(((u8 *)param_1) + 0x28));
    if (iVar2 != 0) {
        if (!((*(char *)&param_1->m_2c.m_19) == '\0')) {
            piVar4 = *(int **)(*(int *)(*(int *)(((u8 *)param_1) + 0x28) + 0x14) + 0x1c);
            iVar2 = *piVar4 + 0x129a0;
            sub_DllPssMainMenu_000001A8(param_1->m_4);
            param_1->m_90 = 0;
            param_1->m_94 = 0;
            param_1->m_98 = 0;
            param_1->m_9c = 0;
            param_1->m_a0 = 0;
            param_1->m_a4 = 0;
            param_1->m_a8 = 0;
            param_1->m_ac = 0;
            sub_DllPssMainMenu_00000190(iVar2,5,*(undefined4 *)(((u8 *)param_1) + 0xb0));
            {
                w0 = (s32) (*piVar4 + 0x3418);
                w1 = (s32) (8);
                w2 = (s32) (0);
                param_1->m_90 = w0;
                param_1->m_94 = w1;
                param_1->m_98 = w2;
            }
            param_1->m_a4 = *(undefined4 *)(((u8 *)param_1) + 0xb0);
            param_1->m_a8 = 0;
            Unk_DllPssMainMenu_vtable_000033D0 * param_1_in_2 = param_1;
            *(undefined1 *)(((u8 *)param_1_in_2) + 0xac) = 0;
            *(undefined1 *)(((u8 *)param_1_in_2) + 0xa0) = 1;
            piVar4 = (int *)sub_DllPssMainMenu_00000298(*(undefined4 *)(((u8 *)param_1_in_2) + 0x28),((u8 *)param_1_in_2) + 0x90);
            *(int **)(((u8 *)param_1_in_2) + 0x8c) = piVar4;
            (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(((u8 *)param_1_in_2) + 0x28));
            uVar1 = 3;
        } else {
            sub_DllPssMainMenu_000001C8(param_1->m_4,1);
            uVar1 = 1;
        }
        param_1->m_24 = uVar1;
        Unk_DllPssMainMenu_vtable_000033D0 * param_1_in = param_1;
        piVar4 = *(int **)((((u8 *)param_1_in)) + 0x48);
        if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x14))(piVar4,*(undefined4 *)(((u8 *)param_1) + 0x28));
            piVar4 = *(int **)(((u8 *)param_1) + 0x48);
            iVar2 = piVar4[4];
            if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))(piVar4);
                param_1->m_48 = 0;
            }
            if (!Ask1(iVar2)) {
                uVar3 = sub_DllPssMainMenu_00000210();
                /* WARNING: Could not recover jumptable at 0x00000218. Too many branches */
                /* WARNING: Treating indirect jump as call */
                sub_DllPssMainMenu_00000218(uVar3,iVar2);
                return;
            }
        }
    }
    return;
}
