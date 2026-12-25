//! DllTrialDownload:0x00003184 sub_DllTrialDownload_00003184
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000400(...);
extern "C" int sub_DllTrialDownload_00000408(...);
extern "C" void sub_DllTrialDownload_000044C4(int param_1, uint param_2, s32);
//! DllTrialDownload:0x00003184 sub_DllTrialDownload_00003184
extern "C" void sub_DllTrialDownload_00003184(s32 unused, int param_1, int *param_2, int param_3)
{
  s8 k10 ;
  sub_DllTrialDownload_000044C4(param_1,3, param_3);
  *(int *)(param_1 + 0x10) = *param_2;
  k10 = 0xffffffff;
  if (0 != param_3) {
    sub_DllTrialDownload_00000408(param_3,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  } else {
    if (*param_2 == -0x181c0001 || -1 < *param_2) {
      return;
    }
    sub_DllTrialDownload_00000400(param_2,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  }
  s8 k10_t53 = k10;
  *(undefined4 *)(param_1 + 0x7d94) = k10_t53;
  return;
}

