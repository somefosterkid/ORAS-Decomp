//@flags: fpreg
//! DllGts:0x0000F2B4 sub_DllGts_0000F2B4
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020080.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001C4(...);
extern "C" int sub_DllGts_00000584(...);
extern "C" int sub_DllGts_0000067C(...);
extern "C" undefined4 * sub_DllGts_00011A14(...);
extern "C" int sub_DllGts_0000F2B4(s32 unused, undefined4 *param_1, u8 *param_2)
{
  undefined4 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  *param_1_c = 0x200f0;
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  param_1_c[2] = *(undefined4 *)(param_2 + 8);
  param_1_c[3] = uVar5;
  param_1_c[4] = *(undefined4 *)(param_2 + 0x10);
  iVar2 = sub_DllGts_0000067C(param_1_c + 5,param_2 + 0x14);
  puVar3 = sub_DllGts_00011A14((Unk_DllGts_vtable_00020080 *)(iVar2 + 8),param_2 + 0x1c);
  puVar3 = sub_DllGts_00011A14((Unk_DllGts_vtable_00020080 *)(puVar3 + 5),param_2 + 0x30);
  *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(param_2 + 0x44);
  iVar2 = sub_DllGts_00000584(puVar3 + 6,param_2 + 0x48);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  uVar1 = *(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) >> 3;
  uVar8 = 0x20;
  if (0x20 <= uVar1) {
    uVar8 = uVar1;
  }
  iVar4 = sub_DllGts_000001C4(uVar8 << 3);
  *(int *)(iVar2 + 0x20) = iVar4;
  iVar7 = *(int *)(param_2 + 0x6c);
  for (iVar6 = *(int *)(param_2 + 0x68); iVar6 != iVar7; iVar6 = iVar6 + 8) {
    if (iVar4 != 0) {
      sub_DllGts_0000067C(iVar4,iVar6);
    }
    iVar4 = iVar4 + 8;
  }
  iVar6 = *(int *)(iVar2 + 0x20);
  *(uint *)(iVar2 + 0x24) =
       (*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) & 0xfffffff8U) + iVar6;
  { u8 *sb0 = param_2 + 0x78; *(uint *)(iVar2 + 0x28) = iVar6 + uVar8 * 8;
  uVar5 = *(undefined4 *)(sb0 + 0x4);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(sb0 + 0x0);
  *(undefined4 *)(iVar2 + 0x34) = uVar5;
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(sb0 + 0x8);
  *(undefined2 *)(iVar2 + 0x3c) = *(undefined2 *)(sb0 + 0xC);
  *(undefined1 *)(iVar2 + 0x3e) = *(undefined1 *)(sb0 + 0xE); }
  *(undefined4 *)(iVar2 + 0x40) = 0x201a0;
  { u8 *sb0 = param_2 + 0x88; *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(sb0 + 0x4);
  iVar2 = sub_DllGts_0000067C(iVar2 + 0x48,param_2 + 0x90);
  puVar3 = sub_DllGts_00011A14((Unk_DllGts_vtable_00020080 *)(iVar2 + 8),param_2 + 0x98);
  puVar3 = sub_DllGts_00011A14((Unk_DllGts_vtable_00020080 *)(puVar3 + 5),param_2 + 0xac);
  *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(sb0 + 0x38);
  iVar2 = sub_DllGts_00000584(puVar3 + 6,param_2 + 0xc4);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  uVar1 = *(int *)(sb0 + 0x60) - *(int *)(sb0 + 0x5C) >> 3;
  uVar8 = 0x20;
  if (0x20 <= uVar1) {
    uVar8 = uVar1;
  }
  iVar4 = sub_DllGts_000001C4(uVar8 << 3);
  *(int *)(iVar2 + 0x20) = iVar4;
  iVar7 = *(int *)(sb0 + 0x60);
  for (iVar6 = *(int *)(sb0 + 0x5C); iVar6 != iVar7; iVar6 = iVar6 + 8) {
    if (iVar4 != 0) {
      sub_DllGts_0000067C(iVar4,iVar6);
    }
    iVar4 = iVar4 + 8;
  }
  iVar4 = *(int *)(sb0 + 0x60);
  iVar7 = *(int *)(sb0 + 0x5C);
  iVar6 = *(int *)(iVar2 + 0x20);
  *(uint *)(iVar2 + 0x28) = iVar6 + uVar8 * 8;
  *(uint *)(iVar2 + 0x24) = (iVar4 - iVar7 & 0xfffffff8U) + iVar6;
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(sb0 + 0x68);
  *(undefined2 *)(iVar2 + 0x30) = *(undefined2 *)(sb0 + 0x6C);
  *(undefined1 *)(iVar2 + 0x32) = *(undefined1 *)(sb0 + 0x6E); }
  *(undefined4 *)(iVar2 + -0x3c) = 0x20120;
  *(undefined4 *)(iVar2 + -0xc4) = 0x20060;
  return iVar2 + -0xc4;
}

