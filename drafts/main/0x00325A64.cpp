//@flags: O2
//! 0x00325A64 sub_main_00325A64
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005A3F24[];
static __forceinline u32 MagBits(u32 f) { return (f << 0x18) >> 0x1f; }
static __forceinline u32 WrapT(u32 f) { return (f << 0x1c) >> 0x1e; }
extern "C" void sub_main_00325A64(u8 *param_1)
{
    int *piVar1;
    int iVar3;
    int uVar4;
    int iVar5;
    int iVar6;
    int aiStack_20 [4];
    int aiStack_10 [3];
    int kHeldFFF = 0xFFF;
    switch ((*(uint *)(param_1 + 0x10) & kHeldFFF) >> 8) {
    case 9:
        *(undefined4 *)(param_1 + 0x1c) = 0;
        break;
    case 6:
        *(undefined4 *)(param_1 + 0x1c) = 1;
        break;
    case 7:
        *(undefined4 *)(param_1 + 0x1c) = 2;
        break;
    case 5:
        *(undefined4 *)(param_1 + 0x1c) = 3;
        break;
    case 8:
        *(undefined4 *)(param_1 + 0x1c) = 4;
        break;
    case 3:
        *(undefined4 *)(param_1 + 0x1c) = 5;
        break;
    case 4:
        *(undefined4 *)(param_1 + 0x1c) = 6;
        break;
    case 0:
        *(undefined4 *)(param_1 + 0x1c) = 7;
        break;
    case 1:
        *(undefined4 *)(param_1 + 0x1c) = 8;
        break;
    case 2:
        *(undefined4 *)(param_1 + 0x1c) = 9;
        break;
    case 0xc:
        *(undefined4 *)(param_1 + 0x1c) = 10;
        break;
    case 0xd:
        *(undefined4 *)(param_1 + 0x1c) = 0xb;
        break;
    case 10:
        *(undefined4 *)(param_1 + 0x1c) = 0xc;
        break;
    case 0xb:
        *(undefined4 *)(param_1 + 0x1c) = 0xd;
        break;
    }
    piVar1 = data_005A3F24;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0xc) >> 0x10 | *(uint *)(param_1 + 0xc) << 0x10;
    *(Unk_Words<2> *)aiStack_10 = *(Unk_Words<2> *)piVar1;
    *(Unk_Words<3> *)aiStack_20 = *(Unk_Words<3> *)(piVar1 + 2);
    uVar4 = *(uint *)(param_1 + 0x10);
    const uint magBits = MagBits(uVar4) << 1;
    iVar3 = aiStack_10[(uVar4 & 0x7f) >> 4];
    if (!(!((iVar3 == 3 || iVar3 == 4) || (iVar3 == 5)))) {
        iVar5 = 1;
    } else {
        iVar5 = 0;
    }
    if (*(int *)(param_1 + 0x1c) == 0xc) {
        iVar6 = 2;
    } else {
        iVar6 = 0;
    }
    *(uint *)(param_1 + 0x14) = MagBits(uVar4) << 1 | iVar5 << 2 | iVar6 << 4 | aiStack_20[WrapT(uVar4)] << 8 | aiStack_20[uVar4 & 3] << 0xc | (uint)(iVar3 == 2 || iVar3 == 5) << 0x18;
    return;
}

