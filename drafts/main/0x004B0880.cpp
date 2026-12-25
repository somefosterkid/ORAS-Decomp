//! 0x004B0880 sub_main_004B0880
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006699FC[];
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_004ACCE8(void);
extern "C" void sub_main_004B0880(undefined4 *param_1,u8 *param_2)
{
  int iVar1;
  int iVar1_c;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((*(int *)(param_2 + 0x34) == 0) || (iVar1 = sub_main_004ACCE8(), iVar1 == 0)) {
    iVar1 = ((int)data_006699FC);
iVar1_c = iVar1;
    iVar5 = *(int *)(param_2 + 0x38);
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      piVar3 = (int *)(iVar1_c + 0xc);
    }
    else {
      piVar3 = (int *)(*(int *)(iVar1_c + 8) + iVar2 * 4);
    }
    if (iVar5 == *piVar3) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x38);
    }
    *param_1 = uVar4;
  }
  else {
    *param_1 = 0;
  }
  return;
}

