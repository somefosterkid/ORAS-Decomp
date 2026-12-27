//! 0x00360140 sub_main_00360140
#include "types.h"
extern "C" u8 data_0057BB84[];
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0034CD74(int, int, int, int, int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_main_0034CE9C(int, int, int, int, int);
//! 0x00360140 sub_main_00360140
extern "C" void sub_main_00360140(u8 *param_1)
{
    u8* param_1_c30 = param_1;
    undefined4 uVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar3_c;
    int iVar4;
    uint uVar5;
    int iVar6;
    uint uVar7;
    iVar2 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x30,*(int **)(param_1_c30 + 4));
    uVar3 = (iVar2 != 0) ? sub_main_0034CE9C(iVar2,*(undefined4 *)(param_1_c30 + 4),*(undefined4 *)(param_1_c30 + 0x2c), 0x1b,0xffffffff) : 0;
    uVar3_c = uVar3;
    {
        uVar1 = 0x60062;
        undefined4 uVar1_l = uVar1;
        uVar7 = 0;
        iVar2 = ((int)data_0057BB84);
        *(undefined4 *)(param_1_c30 + 0x40) = uVar3_c;
        do {
            iVar4 = iVar2 + uVar7 * 0x1c;
            sub_main_0034CD74(*(undefined4 *)(param_1_c30 + 0x40),*(undefined4 *)(param_1_c30 + 4),uVar7, *(undefined4 *)(param_1_c30 + 0xc),*(undefined4 *)(iVar2 + uVar7 * 0x1c), *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8), *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10), *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),0);
            iVar4 = *(int *)(param_1_c30 + 0x40);
            uVar5 = 0;
            while (uVar5 < *(uint *)(iVar4 + 0x18)) {
                iVar6 = *(int *)(*(int *)(iVar4 + 0x10) + uVar5 * 4);
                uVar5 = uVar5 + 1;
                if (*(uint *)(iVar6 + 4) == uVar7) {
                    undefined4 uVar1_l_t86 = uVar1_l;
                    *(undefined4 *)(iVar6 + 0x2c) = uVar1_l_t86;
                }
            }
            uVar7 = uVar7 + 1;
        } while (uVar7 < 0x1b);
    }
    return;
}

