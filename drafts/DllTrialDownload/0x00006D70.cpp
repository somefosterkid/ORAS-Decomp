//! DllTrialDownload:0x00006D70 sub_DllTrialDownload_00006D70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTrialDownload_00005A10(void);
extern "C" uint sub_DllTrialDownload_00006D70(u8 *param_1,undefined4 param_2,uint param_3)
{
  u8 *param_1_c = param_1;
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  
  cVar1 = *(char *)(param_1_c + 0x3d);
  uVar3 = param_3 ^ 1;
  switch (cVar1) {
  case '\x02':
      {
    if (*(char *)(param_1_c + 0x80) != '\0' || param_3 != 0) {
      return uVar3;
    }
    uVar2 = 2;
      }
      break;
  case '\r':
      {
    if (*(char *)(param_1_c + 0x80) != '\0' || param_3 != 0) {
      return uVar3;
    }
    uVar2 = 1;
      }
      break;
  default:
      {
      if (*(int *)(param_1_c + 0x40) == 0) {
        return uVar3;
      }
      if ((cVar1 != '\x03' && cVar1 != '\x06') && (cVar1 != '\n' && cVar1 != '\x05')) {
        return uVar3;
      }
      sub_DllTrialDownload_00005A10();
      return uVar3;
      }
      break;
  }
  *(undefined1 *)(param_1_c + 0x80) = uVar2;
  return uVar3;
}

