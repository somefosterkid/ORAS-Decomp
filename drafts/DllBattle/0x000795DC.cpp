//@flags: fpreg
//! DllBattle:0x000795DC sub_DllBattle_000795DC
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_0006D004(...);
extern "C" void sub_DllBattle_000768E8(...);
extern "C" uint sub_DllBattle_0007A934(...);
//! DllBattle:0x000795DC sub_DllBattle_000795DC
extern "C" uint sub_DllBattle_000795DC(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)
{
    uint uVar1_c2;
    uint uVar1_c;
    uint uVar2;
    uint uVar3;
    Unk_main_vtable_005DF560 *pUVar4;
    uint uVar5;
    undefined1 auStack_30 [8];
    byte abStack_28 [4];
    byte abStack_24 [4];
    undefined4 a_61 = param_3;
    uVar1_c2 = sub_DllBattle_0006D004(param_1,a_61,auStack_30);
    uVar1_c = uVar1_c2;
    uVar3 = 0;
    uVar5 = 0;
    while (uVar3 < uVar1_c) {
        sub_DllBattle_000768E8(*param_2,auStack_30[uVar3],abStack_28,abStack_24);
        undefined4 *row = param_2 + (uint)abStack_28[0] * 7 + 1;
        if ((uint)abStack_24[0] < (uint)*(byte *)(row + 6) && (pUVar4 = (Unk_main_vtable_005DF560 *)row[abStack_24[0]]) != (Unk_main_vtable_005DF560 *)0x0) {
            Unk_main_vtable_005DF560 * arg1_0 = pUVar4;
            if (uVar2 = sub_DllBattle_0007A934(arg1_0,0xd), uVar2 != 0) {
                *(byte *)(param_4 + uVar5) = pUVar4->m_19;
                uVar5 = uVar5 + 1 & 0xff;
            }
            uVar3 = uVar3 + 1 & 0xff;
        } else {
            uVar3 = uVar3 + 1 & 0xff;
        }
    }
    return uVar5;
}
