//! 0x00246B30 sub_main_00246B30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 sub_main_002B258C(int *param_1,int param_2);
extern int data_00246C0C;
extern int data_00246C10;
extern "C" void sub_main_00246B30(undefined4 *param_1,undefined4 param_2,int *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_3 + 8))(param_3);
  iVar1 = data_00246C0C;
  if (iVar2 == 2) {
    uVar3 = *(undefined4 *)(data_00246C0C + 0x3c);
    *param_1 = *(undefined4 *)(data_00246C0C + 0x38);
    param_1[1] = uVar3;
  }
  else {
    if (iVar2 == 3) {
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_00246C10,4,uVar3);
      iVar5 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        uVar3 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_00246C10,4,uVar3);
        iVar2 = *(int *)(iVar2 + 0x20);
      }
      sub_main_002B258C(iVar2 + 4,param_2);
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_00246C10,4,uVar3);
      if (iVar2 != 0) {
        uVar3 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_00246C10,4,uVar3);
        iVar5 = *(int *)(iVar2 + 0x20);
      }
      sub_main_002B258C(iVar5 + 0x48,param_2);
      uVar3 = *(undefined4 *)(iVar1 + 0x38);
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    }
    else {
      uVar3 = *(undefined4 *)(data_00246C0C + 0x88);
      uVar4 = *(undefined4 *)(data_00246C0C + 0x8c);
    }
    *param_1 = uVar3;
    param_1[1] = uVar4;
  }
  return;
}

