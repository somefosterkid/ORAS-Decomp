//! 0x004E3870 sub_main_004E3870
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline bool IsFlag(uint v, const uint &f) { return (v & f) == f; }
extern "C" int sub_main_004E3870(u8 *param_1,uint param_2)
{
    u8 *param_1_c = param_1;
    uint uVar2;
    uint keyOff;
    uVar2 = 0;
    int kHeld1 = 1;
    if (*(ushort *)(param_1_c + 0x36a0) != 0) {
        int iVar1;
        iVar1 = *(int *)(param_1_c + 0x369c);
        keyOff = 0xc;
        do {
            s32 teq;
            if ((teq = (IsFlag(*(uint *)(iVar1 + uVar2 * 0xab0 + 4), 1)) ^ true, teq == 0) && ((uint)*(ushort *)(iVar1 + (keyOff + ((uVar2 * 0xab) << 4))) == param_2)) {
                return iVar1 + uVar2 * 0xab0;
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1_c + 0x36a0));
    }
    return 0;
}

