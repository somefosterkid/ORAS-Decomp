//! DllTrialDownload:0x00000794 sub_DllTrialDownload_00000794
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTrialDownload_00004DAC(int param_1,undefined4 param_2,int param_3,int param_4,int param_5);
extern "C" char sub_DllTrialDownload_00000794(u8 *param_1)
{
  char cVar1;
  
  if ((*(char *)(*(int *)(param_1 + 0x40) + 0x8c) == '\0') &&
     (*(char *)(param_1 + 0xa0) == '\x01' || *(char *)(param_1 + 0xa0) == '\x02')) {
    cVar1 = *(char *)(param_1 + 0xb0);
    if (cVar1 == '\r') {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x160);
      *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_1 + 0x164);
      sub_DllTrialDownload_00004DAC(*(int *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x160),1,0,1)
      ;
      return '\r';
    }
  
  return cVar1;
} else {
    cVar1 = '\r';
  
  return cVar1;
}}

