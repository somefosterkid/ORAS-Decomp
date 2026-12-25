//@flags: O2
//! 0x0020E300 sub_main_0020E300
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" void sub_main_00567C78(undefined1 *, u8 *, int *);
extern "C" void sub_main_0020E300(u8 *param_1,int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 auStack_48 [6];
  int aiStack_30 [2];
  undefined4 auStack_28 [3];
  undefined1 auStack_1c [12];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar6 = 0;
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_28,iVar3 + 0x58);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar6 + 0x58);
  iVar2 = *(int *)(param_1 + 0x14);
  aiStack_30[0] = iVar2;
  iVar3 = *(int *)(iVar2 + 4);
  while (iVar3 != 0) {
    if (*(ushort *)(iVar3 + 0x10) < *(ushort *)(param_2 + 0x18)) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      aiStack_30[0] = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((aiStack_30[0] == iVar2) || (*(ushort *)(param_2 + 0x18) < *(ushort *)(aiStack_30[0] + 0x10)))
  {
    aiStack_30[0] = iVar2;
  }
  sub_main_00567C78(auStack_1c,param_1 + 4,aiStack_30);
  puVar5 = (uint *)(param_2 + 1);
  do {
    uVar4 = *puVar5 - 1;
    bVar7 = (bool)((void)(puVar5), 1);
  } while (!bVar7);
  *puVar5 = uVar4;
  bVar7 = uVar4 == 0;
  if (bVar7) {
    uVar4 = (uint)*(byte *)(param_2 + 2);
  }
  if (bVar7 && uVar4 == 0) {
    *(undefined1 *)(param_2 + 2) = 1;
    (**(code **)(*param_2 + 4))(param_2);
  }
  uVar1 = ((undefined4)data_005DAC48);
  auStack_48[0] = ((undefined4)data_005DAC48);
  sub_main_0017363C(auStack_48);
  *(undefined2 *)(param_2 + 0x18) = 0;
  auStack_28[0] = uVar1;
  sub_main_0017363C(auStack_28);
  return;
}

