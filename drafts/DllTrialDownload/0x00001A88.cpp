//@flags: fpreg
//! DllTrialDownload:0x00001A88 sub_DllTrialDownload_00001A88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000002C8(...);
extern "C" int sub_DllTrialDownload_000002D0(...);
//! DllTrialDownload:0x00001A88 sub_DllTrialDownload_00001A88
extern "C" undefined4 sub_DllTrialDownload_00001A88(s32 unused, u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 0) {
    sub_DllTrialDownload_000002C8();
    iVar1 = sub_DllTrialDownload_000002D0();
    if (iVar1 == 0) { *(undefined4 *)(param_1 + 0xac) = 0x14; *(undefined1 *)(param_1 + 0xb0) = 0; return 0xd; }
    if (*(char *)(param_1 + 0x16c) != '\0') {
      *(undefined1 *)(param_1 + 0xa4) = 1;
      return 2;
    }
    *(undefined1 *)(param_1 + 0xa1) = 2;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa3) = 4;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    sub_DllTrialDownload_000002C8();
    iVar1 = sub_DllTrialDownload_000002D0();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 0x14;
      *(undefined1 *)(param_1 + 0xb0) = 0;
      return 0xd;
    }
    if (*(char *)(param_1 + 0x16c) == '\0') {
      *(undefined1 *)(param_1 + 0xa4) = 0;
      return 2;
    }
    *(undefined1 *)(param_1 + 0xa4) = 0;
    *(undefined1 *)(param_1 + 0xa1) = 2;
    u8 * param_1_t17 = param_1;
    u8 * param_1_t17_t58 = param_1_t17;
    *(undefined1 *)(param_1_t17_t58 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa3) = 10;
  }
  return 0xc;
}

