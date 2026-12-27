//! DllBattle:0x00089228 sub_DllBattle_00089228
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000004A0(...);
static __forceinline void Call1(s32 a0, s32 a1, const s32 &a2) { sub_DllBattle_000003A8(a0, a1, a2); }
//! DllBattle:0x00089228 sub_DllBattle_00089228
extern "C" undefined4 sub_DllBattle_00089228(u8 *param_1)
{
    
    u8* param_1_c13 = param_1;
    
    int iVar3;
    uint uVar4;
    byte bVar1;
    uVar4 = 0;
    iVar3 = *(int *)(param_1_c13 + 0x1c);
    int iVar3_s = iVar3;
    bVar1 = *(byte *)(iVar3_s + 0x152);
    int iVar2;
    while (uVar4 < bVar1) {
        int iVar3_s_in1 = iVar3_s;
        if ((uint)*(byte *)(iVar3_s_in1 + 0x152) <= (uVar4 & 0xff)) {
            s32 kept1 = 0;
            s32 a_38 = kept1;
            Call1(kept1, a_38, kept1);
        }
        iVar2 = sub_DllBattle_000004A0(*(undefined2 *)(iVar3 + (uVar4 & 0xff) * 0xe + 0x11c),3);
        if (iVar2 != 0) {
            return 1;
        }
        uVar4 = uVar4 + 1;
    }
    return 0;
}

