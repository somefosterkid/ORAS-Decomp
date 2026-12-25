//! 0x002B2490 sub_main_002B2490
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 sub_main_002B258C(...);
extern int data_0066AB78;
extern "C" undefined4 sub_main_002B2490(Unk_main_vtable_005DAC48 *param_1,uint *param_2)
{
  uint *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = sub_main_00171F48(param_1);
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  iVar5 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    uVar1 = sub_main_00171F48(param_1);
    iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  iVar4 = *(int *)(iVar2 + 0x18);
  iVar2 = iVar4;
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0x10) < *param_2_c) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((iVar2 == iVar4) || (*param_2_c < *(uint *)(iVar2 + 0x10))) {
    iVar2 = iVar4;
  }
  uVar1 = sub_main_00171F48(param_1);
  iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  if (iVar3 != 0) {
    uVar1 = sub_main_00171F48(iVar3);
    iVar5 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  if (iVar2 == *(int *)(iVar5 + 0x18)) {
    return 0;
  }
  uVar1 = sub_main_002B258C(param_1,*(undefined4 *)(iVar2 + 0x14));
  return uVar1;
}

