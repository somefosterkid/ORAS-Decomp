//! 0x003F9980 sub_main_003F9980
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019BF88(...);
extern "C" void sub_main_0019BF90(int, int);
extern "C" void sub_main_0019C7D8(...);
extern "C" void sub_main_003F9980(Unk_main_vtable_005DF560 *param_1,Unk_main_vtable_005DF560 *param_2)
{
    int xo_r0;
    int uVar1;
    uVar1 = *(undefined4 *)((int)param_1->m_8b4 + 0x36c0);
    sub_main_0019C7D8(uVar1,(uint)param_2 & 0xff,param_1);
    if (xo_r0 != 0) {
        int xo_r0_00;
        sub_main_0019BF88(uVar1,(uint)param_2 & 0xff,param_1);
        int xo_r0_00_in = xo_r0_00;
        if (xo_r0_00_in != 0xffff) {
            sub_main_0019BF90(uVar1,xo_r0_00_in);
            return;
        }
    }
    return;
}

