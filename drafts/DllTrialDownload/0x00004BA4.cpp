//! DllTrialDownload:0x00004BA4 sub_DllTrialDownload_00004BA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000002A8(...);
extern "C" void sub_DllTrialDownload_00003A14(int param_1);
extern int data_00004C2C;
extern "C" void sub_DllTrialDownload_00004BA4(int param_1,int param_2)
{
  int param_2_c = param_2;
  if ((*(char *)(param_1 + 0x8f1) == '\0') && (5 < *(int *)(param_1 + 0xb0))) {
    *(undefined4 *)(param_1 + 0xbc) = 0x1e;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0x8f1) = 1;
    sub_DllTrialDownload_00003A14(param_1);
    if (*(int *)(param_1 + 0x8f4) != 0) {
      if (param_2_c != 0) {
        sub_DllTrialDownload_000002A8(data_00004C2C,0,0xffffffff);
      }
      if (*(char *)(param_1 + 0xa81) == '\0') {
        *(undefined1 *)(param_1 + 0xa81) = 1;
        *(undefined4 *)(param_1 + 0xa84) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x8f4) = 0;
    *(undefined1 *)(param_1 + 0x8f1) = 0;
  }
  return;
}

