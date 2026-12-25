//! DllTrialDownload:0x0000255C sub_DllTrialDownload_0000255C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialDownload_000080BC[];
extern "C" int sub_DllTrialDownload_000002A8(int, int, int, int);
extern "C" undefined4 sub_DllTrialDownload_00000338(void);
extern "C" int sub_DllTrialDownload_00000340(...);
extern "C" bool sub_DllTrialDownload_000021B8(int param_1);
extern "C" undefined4 sub_DllTrialDownload_0000255C(int param_1)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1_c + 0xa0) == '\x01') {
    sub_DllTrialDownload_000021B8(param_1_c);
    *(undefined1 *)(param_1_c + 0xa3) = 3;
    sub_DllTrialDownload_000002A8(0x60001,0, -1, 0);
    if (*(char *)(param_1_c + 0xc6) == '\0') {
      iVar3 = *(int *)(*(int *)(param_1_c + 0x40) + 0xa4c);
      iVar2 = *(int *)(param_1_c + (uint)*(byte *)(param_1_c + 0x5d) * 4 + 0x60);
      uVar1 = sub_DllTrialDownload_00000338();
      sub_DllTrialDownload_00000340(uVar1,*(undefined4 *)(data_DllTrialDownload_000080BC + ((iVar2 - iVar3) * 4)));
    }
    return 0xb;
  }
  if (*(char *)(param_1_c + 0xa0) == '\x02') {
    *(undefined1 *)(param_1_c + 0xa1) = 0xf;
    *(undefined1 *)(param_1_c + 0xa2) = 10;
    *(undefined1 *)(param_1_c + 0xa3) = 9;
    uVar1 = 0xc;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}

