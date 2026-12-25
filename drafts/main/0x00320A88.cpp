//@flags: fpreg
//! 0x00320A88 sub_main_00320A88
#include "types.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z14sub_00165F10PvS_(...);
extern "C" int _Z14sub_00166864Pv(...);
//! 0x00320A88 sub_main_00320A88
extern "C" int sub_main_00320A88(int param_1)
{
    int rp4_0;
    int *piVar2;
    int *piVar1;
    rp4_0 = param_1 + 4;
    int rp4_0_l = rp4_0;
    piVar1 = *(int **)(rp4_0_l);
    if (piVar1 != (int *)(rp4_0_l)) {
        do {
            int * piVar1_t86 = piVar1;
            piVar2 = (int *)*piVar1;
            _Z14sub_00165F10PvS_(param_1,piVar1_t86);
            if ((*(char *)((int)piVar1_t86 + 0x25) == '\0') && (piVar1 = piVar1_t86 + -1, piVar1 != (int *)0x0)) {
                (**(code **)*piVar1)(piVar1);
                int * piVar1_t81 = piVar1;
                _Z14sub_00166864Pv((uint)piVar1_t81);
            }
            piVar1 = piVar2;
        } while (nw::ut::LinkIter<int>(piVar2) != nw::ut::LinkIter<int>((int *)(param_1 + 4)));
    }
    return param_1;
}

