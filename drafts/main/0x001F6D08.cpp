//! 0x001F6D08 sub_main_001F6D08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160940(...);
extern undefined4 data_005D4ACC;
//! 0x001F6D08 sub_main_001F6D08
extern "C" int sub_main_001F6D08(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  undefined4* p_data_005D4ACC21 = &data_005D4ACC;
  param_1[2] = 0;
  iVar2 = 0;
  uVar1 = (*p_data_005D4ACC21);
  *param_1 = uVar1;
  do {
    if ((int *)param_1[iVar2 + 3] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 3] + 0x30))((int *)param_1[iVar2 + 3]);
    }
    uVar1 = ((undefined4)&(*p_data_005D4ACC21));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  param_1[0x3d] = ((undefined4)&data_005D4ACC);
  if (param_1[0x46] != 0) {
    param_1[0x46] = 0;
  }
  iVar2 = sub_main_00160940();
  int iVar2_t77 = iVar2;
  *(undefined4 *)(iVar2_t77 + -0x3c) = uVar1;
  if (*(int *)(iVar2 + -0x18) != 0) {
    *(undefined4 *)(iVar2 + -0x18) = 0;
  }
  iVar2 = sub_main_00160940();
  return iVar2 + -0xb8;
}

