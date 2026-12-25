//@flags: O2
//! 0x00519944 sub_main_00519944
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CD3EC(int);
extern "C" undefined4 sub_main_00519944(u8 *param_1,int param_2,int param_3,int *param_4)
{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  switch (param_2) {
  case 1:
      {
    if (param_3 == 7) goto LAB_0051977c;
      }
      break;
  case 2:
      {
  if (param_3 == 3) {
LAB_0051977c:
  if (*(int *)(iVar1 + 0x18) < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_001CD3EC(*(undefined4 *)(iVar1 + 0x1c));
    iVar1 = (int)(iVar1 + 7 + ((uint)(iVar1 + 7 >> 0x1f) >> 0x1d)) >> 3;
  }
  *param_4 = iVar1;
  return 0;
} else {
    if (param_3 == 4) {
    if (param_4[1] < *(int *)(iVar1 + 0x20)) {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x24) + param_4[1] * 4) + 4);
      if (iVar1 == 0) {
        pcVar2 = "undef";
      }
      else {
        pcVar2 = *(char **)(iVar1 + 4);
      }
      *param_4 = (int)pcVar2;
      return 0;
    }
    *param_4 = (int)((int *)"NA");
    return 0;
} else {
      return 0x2723;
    }
}
      }
      break;
  default:
      {
    return 0x2723;
      }
      break;
  }
}

