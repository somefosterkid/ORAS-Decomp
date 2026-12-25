//@flags: O2
//! 0x003F7578 sub_main_003F7578
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern "C" short * sub_main_0011FBB8(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" int sub_main_0019C678(...);
extern "C" void sub_main_003F7578(u8 *param_1)
{
    u8 *param_1_c = param_1;
    ushort uVar1;
    short *psVar3;
    int iVar4;
    uint uVar5;
    u8 *iVar6;
    uVar5 = 0;
    int argbase = **(int **)(param_1_c + 4) + 0x13140;
    if (uVar5 < *(uint *)(param_1_c + 0x36c8)) {
        do {
            iVar6 = param_1_c + uVar5 * 0x18;
            uVar1 = *(ushort *)(iVar6 + 0x36cc);
            if (((uint)(uVar1 - 0x7a) <= 0xF) && (psVar3 = (short *)sub_main_0011FBB8(argbase,uVar1 + 0x3fa6 & 0xffff), *psVar3 != 0 )) {
                u8 *slot = iVar6 + 0x36cc;
                iVar4 = sub_main_0019C678();
                if (iVar4 == -1) {
                    s32 kept1 = 0;
                    sub_main_0011F074(0,kept1, kept1);
                }
                sub_main_00128E4C(*(Unk_main_vtable_005DD6AC **)(param_1_c + 0x36b4),iVar4,iVar6 + 0x36cc);
                *(ushort *)(iVar6 + 0x36cc) = uVar1;
            }
            uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1_c + 0x36c8));
    }
    return;
}

