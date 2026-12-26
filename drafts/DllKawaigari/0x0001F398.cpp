//! DllKawaigari:0x0001F398 sub_DllKawaigari_0001F398
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllKawaigari:0x0001F398 sub_DllKawaigari_0001F398
extern "C" undefined4* sub_DllKawaigari_0001F398(undefined4 *param_1,int param_2,int param_3)
{
  undefined4*param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_1[2] = 0;
  *param_1 = 0xe2074;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[1] = param_2;
  if (param_3 == 0) {
    if ((iVar1 = *(int *)(param_2 + 0xd8)) != 0) {
      if (*(byte *)(iVar1 + 0x20) != 0) {
        iVar2 = *(byte *)(iVar1 + 0x20) - 1;
        if ((iVar3 = *(int *)(iVar1 + 0x10)) != 0) {
          iVar2 = *(int *)(iVar3 + iVar2 * 4);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          param_1_c[2] = *(undefined4 *)(iVar2 + 0xc);
        }
      }
      if (*(char *)(iVar1 + 0x21) == '\0') {
        *(undefined1 *)(param_2 + 0x1ec) = 1;
      }
      return param_1_c;
    }
  }
  else {
    if (param_3 < (int)(uint)*(byte *)(param_2 + 0x48)) {
      iVar1 = param_3 * (uint)*(ushort *)(param_2 + 0x4c) + *(int *)(param_2 + 0x40);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x40);
    }
    param_1_c[2] = iVar1;
  }
  return param_1_c;
}

