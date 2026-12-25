//! 0x003392AC sub_main_003392AC
#include "types.h"
extern "C" int sub_00145334(...);
extern int data_0061E0BC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015EB50(u8 *);
//! 0x003392AC sub_main_003392AC
static __forceinline void Call1(int a0, u8 * const &a1, const s32 &a2) { sub_00145334(a0, a1, a2); }
extern "C" void sub_main_003392AC(u8 *param_1)
{
    u8 *param_1_c = param_1;
    undefined4 *at_0;
    int iVar1;
    undefined4 uVar2;
    iVar1 = data_0061E0BC;
    sub_main_0015EB50(param_1_c + 0x34);
    {
        u8 *sb0 = param_1_c + 0x34;
        uVar2 = *(undefined4 *)(sb0 + 0x0);
        {
            at_0 = (undefined4 *)(param_1_c + 0x84);
            *at_0 = 0;
        }
        *(undefined4 *)(sb0 + 0x0) = 0x13f02c1;
    }
    *(undefined4 *)(param_1_c + 0x30) = uVar2;
    Call1(iVar1, param_1_c + 0x28, 0x60);
    data_0061E0BC = iVar1 + 0x60;
    return;
}

