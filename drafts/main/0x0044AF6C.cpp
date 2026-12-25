//! 0x0044AF6C sub_main_0044AF6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_004D3964(int param_1, u8 *);
static __forceinline void Piece1(int iVar1, u8 *slot, s32 msg) { { int sb0 = iVar1 + 0x4 ; * ( u8 * * ) ( iVar1 + 0x14 ) = slot ; * ( undefined1 * ) ( sb0 + 0x0 ) = 5 ; * ( undefined4 * ) ( sb0 + 0x14 ) = msg ; } }
extern "C" undefined4 sub_main_0044AF6C(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
    int iVar1;
    u8 *q = param_1 + 0x24;
    *q = 0x41;
    sub_main_004D3964(param_3, q + 4);
    iVar1 = *(int *)(param_1 + 0x14);
    {
        s32 msg = 0x794;
        u8 *slot = param_1 + 0x24;
        if ((*(char *)(iVar1 + 4) == '\x06') && (*(int *)(iVar1 + 0x28) != 0)) {
            Piece1(iVar1, slot, msg);
            return 1;
        }
    }
    return 0;
}

