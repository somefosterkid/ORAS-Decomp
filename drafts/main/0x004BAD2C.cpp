//@flags: fpregO2
//! 0x004BAD2C sub_main_004BAD2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
extern "C" void sub_main_001F98B4(...);
extern "C" int sub_main_00184020(...);
//! 0x004BAD2C sub_main_004BAD2C
static __forceinline void Piece1(int *param_2_s, int *iStack_28) { sub_main_00183FA0(*param_2_s,iStack_28,8); }
extern "C" void sub_main_004BAD2C(undefined4 param_1,int *param_2,u8 *param_3,int *param_4)
{
    param_3 = param_3;
    int *param_2_s = param_2;
    uint uVar1;
    int iVar2;
    int iStack_28 [2];
    int iVar3;
    uVar1 = 0;
    do {
        iVar2 = *(int *)(*param_4 + (uint)*(ushort *)(param_3 + 0x20) * 0x278 + uVar1 * 4 + 0x8);
        if (iVar2 != 0) {
            iStack_28[1] = 0xf01c5;
            u32 h2 = (uVar1 & 0xff) * 0x100;
            iStack_28[0] = (u8)(h2 + 0x800);
            sub_main_00183FA0(*param_2,iStack_28,8);
            s32 h3 = iVar3 + 8;
            *param_2 = *param_2 + 8;
            sub_main_001F98B4(param_2_s,*(undefined4 *)(iVar3 + 4),*(int *)(h3) << 2);
        }
        iVar2 = *(int *)(*param_4 + (uint)*(ushort *)(param_3 + 0x20) * 0x278 + (s8)(uVar1 * 4) + 600);
        if (iVar2 != 0) {
            int k53 = 0x100;
            iStack_28[0] = (uVar1) * k53 + 0x1000;
            Piece1(param_2_s, iStack_28);
            *param_2_s = *param_2_s + 8;
            sub_main_001F98B4(param_2_s,*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 8) << 2);
        }
        uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
    return;
}

