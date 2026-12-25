//@flags: fpreg
//! 0x004654D0 sub_main_004654D0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined2 sub_main_00173F0C(byte *param_1,uint param_2,uint param_3);
//! 0x004654D0 sub_main_004654D0
extern "C" void sub_main_004654D0(u8 *param_1)
{
    undefined2 uVar1;
    undefined2 uVar2;
    int iVar3;
    u8 *iVar3_p;
    uint uVar4;
    uint uVar6;
    uVar6 = 0;
    do {
        iVar3_p = param_1 + uVar6 * 4;
        { int * c12_0 = *(int **)((u8 *)iVar3_p + 0x722d0); uVar4 = (**(code **)(*c12_0 + 0x10))(*(int **)((u8 *)iVar3_p + 0x722d0)); }
        uint a_77 = uVar4;
        { int * c14_0 = *(int **)((u8 *)iVar3_p + 0x722d0); uVar2 = sub_main_00173F0C((byte *)((Unk_DllField_vtable_00107604 *)(**(code **)(*c14_0 + 0xc))(*(int **)((u8 *)iVar3_p + 0x722d0))),a_77,0xffff); }
        iVar3 = *(int *)(param_1 + 4);
        uVar1 = (undefined2)uVar6;
        if (0x3A <= uVar6) {
            sub_main_0011F074(0, 0, 0);
        }
        iVar3 = iVar3 + uVar6 * 8;
        uVar6 = uVar6 + 1;
        *(uint *)(iVar3 + 0x1c) = uVar4;
        *(undefined2 *)(iVar3 + 0x20) = uVar1;
        *(undefined2 *)(iVar3 + 0x22) = uVar2;
    } while ((int)uVar6 < 0x3a);
    {
        { int c28_0 = *(int *)(param_1 + 4); *(undefined4 *)(((int) (c28_0)) + 0x18) = 0x42454546; }
    }
    return;
}

