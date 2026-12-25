//! DllTrialDownload:0x00006ECC sub_DllTrialDownload_00006ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTrialDownload_000049E4(int param_1);
extern "C" void sub_DllTrialDownload_00005E28(int param_1);
extern "C" void sub_DllTrialDownload_00006094(int param_1);
extern "C" undefined4 sub_DllTrialDownload_00006ECC(u8 *param_1,int param_2)
{
  byte cVar1;
  u8 *iVar2;
  int iVar3;
  
  iVar2 = param_1 + -0x24;
  cVar1 = *(char *)(param_1 + 0x39);
  if (param_2 == 1) {
    if (((cVar1 == '\x05' || cVar1 == '\x03') || (cVar1 == '\x06' || cVar1 == '\n')) &&
       (*(char *)(param_1 + 0xA0) == '\0')) {
      *(undefined1 *)(param_1 + 0xA0) = 2;
    }
  }
  else if (cVar1 == '\x05') {
    iVar3 = *(int *)(param_1 + 0x40);
    if (param_2 == 0x12) {
      sub_DllTrialDownload_000049E4(iVar3);
    }
    else if (param_2 == 0x13) {
      sub_DllTrialDownload_00005E28(iVar3);
    }
    else if (param_2 == 0x14) {
      sub_DllTrialDownload_00006094(iVar3);
    }
    if (*(int *)(iVar3 + 0xb0) < 6) {
      *(undefined1 *)(iVar3 + 0xa9c) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 0xa9c) = 1;
    }
    if (param_2 == 0x12) {
      *(undefined4 *)(iVar2 + (uint)*(byte *)(param_1 + 0x39) * 4 + 0x60) = 0;
    }
    else if (param_2 == 0x13) {
      *(undefined4 *)(iVar2 + (uint)*(byte *)(param_1 + 0x39) * 4 + 0x60) = 1;
    }
    else if (param_2 == 0x14) {
      *(undefined4 *)(iVar2 + (uint)*(byte *)(param_1 + 0x39) * 4 + 0x60) = 2;
    }
  }
  return 0;
}

