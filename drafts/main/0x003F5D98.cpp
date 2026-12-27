//@flags: fpreg
//! 0x003F5D98 sub_main_003F5D98
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003F7018(...);
extern "C" void sub_main_003FB3A0(...);
//! 0x003F5D98 sub_main_003F5D98
static __forceinline int Value1(u8 *param_1_c_s_1, uint uvar6_1) { int r = * ( int * ) ( param_1_c_s_1 + 0x369c ) + uvar6_1 * 0xab0; return r; }
extern "C" void sub_main_003F5D98(u8 *param_1,int param_2)
{
    u8 *param_1_c_s = param_1;
    undefined2 uVar1;
    int iVar2;
    uint uVar3;
    uint uVar6;
    uVar6 = 0;
    for (; uVar6 < *(ushort *)(param_1_c_s + 0x36a0); uVar6 = uVar6 + 1) {
        iVar2 = Value1(param_1_c_s, uVar6);
        uVar3 = *(uint *)(iVar2 + 4);
        {
            s32 teq;
            if ((teq = (nw::ut::CheckFlag<u32>(uVar3, 1U)) ^ 1, teq == 0) && ((param_2 != 0 || (teq = nw::ut::CheckFlag<u32>(uVar3, 0x40000U), teq == 0)))) {
                if (nw::ut::CheckFlag<u32>(uVar3, 0x80000U)) {
                    *(short *)(param_1_c_s + 0x36ac) = *(short *)(param_1_c_s + 0x36ac) + -1;
                }
                uVar1 = *(undefined2 *)(iVar2 + 0x10);
                sub_main_003FB3A0((u8 *)iVar2);
                sub_main_003F7018(param_1,uVar1);
            }
        }
    }
    iVar2 = 0;
    int iVar4 = 0;
    for (;;) {
        int iVar5;
        iVar2 = iVar2 + 2;
        *(undefined4 *)(param_1_c_s + iVar4 * 0x1b4 + 0x1cc) = 0;
        iVar5 = iVar4 + 1;
        iVar4 = iVar4 + 2;
        *(undefined4 *)(param_1 + iVar5 * 0x1b4 + 0x1cc) = 0;
        if (!(iVar2 < 0x20)) {
            return;
        }
    }
}

