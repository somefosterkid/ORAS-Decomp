//@flags: O1
//! 0x0018AA6C sub_main_0018AA6C
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_00186220(...);
extern int data_005D5DA0;
extern undefined4 data_0066AB48;
extern int data_0066AB34;
extern int data_006124E0;
extern "C" undefined4 * sub_main_0018AA6C(s32 unused1, s32 unused, undefined4 *param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_20[2];
  
  *param_1 = data_005D5DA0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = sub_main_00186220((Unk_main_vtable_005DA894 *)(param_1 + 0x12),param_2);
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 6));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  puVar5 = puVar3 + -0x1a;
  sub_main_00178848(auStack_20);
  puVar3[-10] = 0;
  puVar3[-0x16] = 0;
  puVar3[-0x15] = 0;
  puVar3[-0x14] = 0;
  puVar3[-0x13] = 0;
  puVar3[-0x12] = 0xffffffff;
  puVar3[-0x11] = 0xffffffff;
  puVar3[-0x10] = 0;
  puVar3[-0xf] = 0;
  puVar3[-0xe] = 0;
  puVar3[-0xd] = 0;
  puVar3[-4] = 0;
  puVar3[-0xc] = auStack_20[0];
  puVar3[-0xb] = auStack_20[1];
  *(undefined1 *)(puVar3 + -6) = 0;
  puVar3[-9] = param_3;
  uVar1 = data_0066AB48;
  *(undefined2 *)((int)puVar3 + -0x16) = 0;
  puVar3[-3] = 0;
  sub_main_0017E9BC();
  iVar2 = data_0066AB34;
  if (!(*(int *)(data_0066AB34 + 4) == *(int *)(data_0066AB34 + 0xc))) {
    *(undefined4 **)(*(int *)(data_0066AB34 + 8) + 4) = puVar5;
    puVar3[-0x18] = *(undefined4 *)(iVar2 + 8);
    *(undefined4 **)(iVar2 + 8) = puVar5;
  } else {
    *(undefined4 **)(data_0066AB34 + 4) = puVar5;
    *(undefined4 **)(iVar2 + 8) = puVar5;
  }
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  iVar2 = data_006124E0;
  iVar4 = *(int *)(data_006124E0 + 0x90);
  puVar3[-5] = iVar4;
  *(int *)(iVar2 + 0x90) = iVar4 + 1;
  sub_main_0017EA10(uVar1, 0);
  return puVar5;
}

