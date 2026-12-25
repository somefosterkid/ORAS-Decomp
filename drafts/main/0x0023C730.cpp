//! 0x0023C730 sub_main_0023C730
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" uint sub_main_0015EC24(...);
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_0052BA68(u8 *, int * *, undefined4 *);
extern undefined4 data_0023C844;
extern "C" void sub_main_0023C730(u8 *param_1,int *param_2,u8 *param_3)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint uStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_3c = data_0023C844;
  piVar2 = param_2 + 1;
  do {
    bVar5 = (bool)((void)(piVar2), 1);
  } while (!bVar5);
  *piVar2 = *piVar2 + 1;
  uStack_38 = *(undefined4 *)(param_3 + 4);
  uStack_34 = *(undefined4 *)(param_3 + 8);
  uStack_30 = *(undefined4 *)(param_3 + 0xc);
  uStack_2c = *(undefined4 *)(param_3 + 0x10);
  uStack_28 = *(undefined4 *)(param_3 + 0x14);
  uStack_24 = *(undefined4 *)(param_3 + 0x18);
  uStack_20 = *(undefined4 *)(param_3 + 0x1c);
  piStack_40 = param_2;
  sub_main_00178848(&uStack_48);
  if (*(uint *)(param_1 + 0x2c) <= uStack_44 &&
      (uint)(uStack_48 <= *(uint *)(param_1 + 0x28)) <= *(uint *)(param_1 + 0x2c) - uStack_44) {
    *(uint *)(param_1 + 0x28) = uStack_48;
    *(uint *)(param_1 + 0x2c) = uStack_44;
  }
  uStack_18 = *(undefined4 *)(param_1 + 0x28);
  uStack_14 = *(undefined4 *)(param_1 + 0x2c);
  sub_main_0052BA68(param_1 + 8,&piStack_40,&uStack_18);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0xc) != -1) {
    uVar1 = sub_main_0015EC24(piStack_40[4] * 8000);
    uVar3 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar1 + uVar3;
    *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar1,uVar3);
  }
  puVar4 = (uint *)(piStack_40 + 1);
  do {
    uVar1 = *puVar4 - 1;
    bVar5 = (bool)((void)(puVar4), 1);
  } while (!bVar5);
  *puVar4 = uVar1;
  bVar5 = uVar1 == 0;
  if (bVar5) {
    uVar1 = (uint)*(byte *)(piStack_40 + 2);
  }
  if (bVar5 && uVar1 == 0) {
    *(undefined1 *)(piStack_40 + 2) = 1;
    (**(code **)(*piStack_40 + 4))(piStack_40);
  }
  return;
}

