//@flags: fpreg
//! DllBattle:0x000CF54C sub_DllBattle_000CF54C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_00000828(int, int);
extern "C" int sub_DllBattle_0007A934(undefined4 *, int);
static __forceinline bool IsDead(undefined4 *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x000CF54C sub_DllBattle_000CF54C
extern "C" void sub_DllBattle_000CF54C(u8 *param_1)
{
    u8 * param_1_t40 = param_1;
    u8 *param_1_s = param_1_t40;
    int iVar1;
    undefined4 uVar2;
    undefined4 *puVar3;
    uint uVar4;
    uint uVar5;
    uint uVar6;
    uVar5 = 0;
    uVar6 = 0;
    while (uVar5 < *(byte *)(param_1 + 0x18)) {
        s32 rhs = uVar6 * 4;
        puVar3 = *(undefined4 **)(param_1_s + rhs);
        if (((iVar1 = sub_DllBattle_00000828(*puVar3,2), iVar1 == 0)) && (!IsDead(puVar3))) {
            uVar6 = uVar6 + 1;
        } else {
            uVar4 = uVar6 & 0xff;
            if (*(byte *)(param_1_s + 0x18) <= uVar4) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            uVar2 = *(undefined4 *)(param_1_s + uVar4 * 4);
            if ((int)uVar4 < (int)(*(byte *)(param_1_s + 0x18) - 1)) {
                do {
                    *(undefined4 *)(param_1_s + uVar4 * 4) = *(undefined4 *)(param_1_s + uVar4 * 4 + 4);
                    uVar4 = uVar4 + 1 & 0xff;
                } while ((int)uVar4 < (int)(*(byte *)(param_1_s + 0x18) - 1));
            }
            *(undefined4 *)(param_1_s + uVar4 * 4) = uVar2;
        }
        uVar5 = uVar5 + 1;
    }
    return;
}

