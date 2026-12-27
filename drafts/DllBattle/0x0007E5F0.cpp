//! DllBattle:0x0007E5F0 sub_DllBattle_0007E5F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00062210(...);
extern "C" uint sub_DllBattle_00076BF0(...);
//! DllBattle:0x0007E5F0 sub_DllBattle_0007E5F0
static __forceinline u8 Step1(byte bVar1, uint uVar4, u8 uVar5, bool &bVar10) {
    bVar10 = (bVar1 & 1) != 0;
    if (bVar10) {
        uVar5 = (uint)((*(byte *)(uVar4 + 0x121) & 0xf) != 0);
    }
    return uVar5;
}
extern "C" u16 sub_DllBattle_0007E5F0(u8 *param_1,undefined4 *param_2)
{
    byte bVar1;
    uint uVar2;
    undefined4 uVar3;
    undefined4 uVar3_c;
    uint uVar4;
    u8 uVar5;
    uint uVar6;
    int iVar7;
    uint uVar8;
    uint uVar9;
    bool bVar10;
    bool bVar11;
    uVar3 = sub_DllBattle_00062210(param_1,*param_2);
    uVar3_c = uVar3;
    u8 * h2 = param_1 + 8;
    uVar4 = sub_DllBattle_00076BF0(*(undefined4 *)(h2),uVar3_c);
    byte h0 = *(byte *)(uVar4 + 0x152);
    bVar1 = h0;
    uVar8 = (uint)bVar1;
    uVar5 = 0;
    if (uVar8 != 0) {
        uVar5 = Step1(bVar1, uVar4, uVar5, bVar10);
        uVar9 = 0;
        uVar2 = (uint)bVar10;
        {
            uVar6 = (uint)(bVar1 >> 1);
            if (uVar6 != 0) {
                for (;;) {
                    iVar7 = uVar4 + uVar2 * 0xe;
                    if ((*(byte *)(iVar7 + 0x121) & 0xf) != 0) {
                        uVar5 = uVar5 + 1;
                    }
                    if ((*(byte *)(iVar7 + 0x12f) & 0xf) != 0) {
                        uVar9 = (u8)(uVar9 + 1);
                    }
                    uVar2 = uVar2 + 2;
                    u32 h1 = uVar6 - 1;
                    uVar6 = h1;
                    if (!(uVar6 != 0)) {
                        break;
                    }
                }
            }
        }
        uVar4 = uVar5 + uVar9;
        uVar5 = uVar4;
    }
    bVar10 = uVar5 == uVar8;
    bVar11 = uVar5 >= uVar8;
    bool bVar11_s = bVar11;
    bool h3 = uVar5 >= uVar8 && uVar8 > 1;
    if (bVar11_s) {
        bVar10 = uVar8 == 1;
    }
    if ((!bVar11 || uVar8 == 0) || bVar10) {
        uVar4 = 0;
    }
    if ((bVar11 && uVar8 != 0) && !bVar10) {
        uVar4 = 1;
    }
    uVar4 = (h3);
    return uVar4;
}

