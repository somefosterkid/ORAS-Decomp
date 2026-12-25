//@flags: O2
//! 0x0052C424 sub_main_0052C424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" void sub_main_00567C78(undefined1 *, u8 *, int *);
extern int data_0066AB78;
extern "C" void sub_main_0052C424(u8 *param_1,int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  int aiStack_28 [2];
  undefined4 auStack_20 [3];
  undefined1 auStack_14 [8];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)&data_0066AB78),3,uVar1);
  iVar3 = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_20,iVar3 + 0x58);
  iVar2 = *(int *)(param_1 + 0x14);
  aiStack_28[0] = iVar2;
  iVar4 = *(int *)(iVar2 + 4);
  while (iVar4 != 0) {
    if (*(ushort *)(iVar4 + 0x10) < *(ushort *)(param_2 + 0x18)) {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    else {
      aiStack_28[0] = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
  }
  if ((aiStack_28[0] == iVar2) || (*(ushort *)(param_2 + 0x18) < *(ushort *)(aiStack_28[0] + 0x10)))
  {
    aiStack_28[0] = iVar2;
  }
  sub_main_00567C78(auStack_14,param_1 + 4,aiStack_28);
  puVar6 = (uint *)(param_2 + 1);
  do {
    uVar5 = *puVar6 - 1;
    bVar7 = (bool)((void)(puVar6), 1);
  } while (!bVar7);
  *puVar6 = uVar5;
  bVar7 = uVar5 == 0;
  if (bVar7) {
    uVar5 = (uint)*(byte *)(param_2 + 2);
  }
  if (bVar7 && uVar5 == 0) {
    *(undefined1 *)(param_2 + 2) = 1;
    (**(code **)(*param_2 + 4))(param_2);
  }
  auStack_20[0] = data_0066AB78;
  sub_main_0017363C(auStack_20);
  return;
}

