//! 0x0033DA18 sub_main_0033DA18
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_0033DA18(Unk_DllHologramMail_vtable_0000F0F4 *param_1,int param_2)
{
    Unk_DllHologramMail_vtable_0000F0F4 *param_1_s = param_1;
    undefined4 *puVar1;
    if ((*(int *)(param_1->unk_2E + 0x16) != 0) && (puVar1 = *(undefined4 **)(param_1->unk_2E + 0x1a), nw::ut::LinkIter<byte>((byte *)puVar1) != nw::ut::LinkIter<byte>(param_1_s->unk_2E + 0x1a))) {
        do {
            if (puVar1[-1] == param_2) {
                return 1;
            }
            puVar1 = (undefined4 *)*puVar1;
        } while (nw::ut::LinkIter<byte>((byte *)puVar1) != nw::ut::LinkIter<byte>(param_1_s->unk_2E + 0x1a));
    }
    return 0;
}

