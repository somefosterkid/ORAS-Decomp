//@flags: O2
//! DllBattle:0x0000CF74 sub_DllBattle_0000CF74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
//! DllBattle:0x0000CF74 sub_DllBattle_0000CF74
static __forceinline uint Each1(int iVar2, uint uVar1) { * ( undefined4 * ) ( iVar2 + uVar1 * 4 + 0x1c ) = 0 ; * ( undefined1 * ) ( uVar1 + iVar2 + 0xb4 ) = 0 ; if ( ( uVar1 & 0xffff ) == 2 ) { * ( undefined4 * ) ( iVar2 + 0x40 ) = 0 ; * ( undefined1 * ) ( iVar2 + 0xbd ) = 0 ; } uVar1 = uVar1 + 1 ; return uVar1; }
extern "C" undefined4 sub_DllBattle_0000CF74(u8 *param_1, s32 param_2,uint *param_3)
{
    uint uVar1;
    int iVar2;
    uVar1 = *param_3;
    iVar2 = *(int *)(param_1 + 8);
    if (0x18 <= (uVar1 & 0xff)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar2 = iVar2 + (uVar1 & 0xff) * 4;
    if (*(int *)(iVar2 + 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar2 = *(int *)(iVar2 + 0x84);
    uVar1 = 1;
    do {
        uVar1 = Each1(iVar2, uVar1);
    } while (uVar1 < 6);
    return 1;
}

