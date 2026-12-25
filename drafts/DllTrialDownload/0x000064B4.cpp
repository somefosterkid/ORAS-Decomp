//! DllTrialDownload:0x000064B4 sub_DllTrialDownload_000064B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000628(int, int, int);
extern "C" int sub_DllTrialDownload_00000630(int, int);
extern "C" int sub_DllTrialDownload_00000638(void);
extern "C" int sub_DllTrialDownload_00000640(int, int);
extern "C" int sub_DllTrialDownload_00000648(void);
extern "C" int sub_DllTrialDownload_00000650(int, int);
extern "C" int sub_DllTrialDownload_00000658(float, undefined4);
extern "C" int sub_DllTrialDownload_00000660(int, int, int);
extern "C" void sub_DllTrialDownload_000064B4(u8 *param_1)
{
  float fVar1;
  undefined4 uVar2;
  
  sub_DllTrialDownload_00000628(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  sub_DllTrialDownload_00000628(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllTrialDownload_00000630(*(int *)(param_1 + 0x84),1);
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    sub_DllTrialDownload_00000638();
  }
  sub_DllTrialDownload_00000640(*(undefined4 *)(param_1 + 0x5c),1);
  if (*(int *)(param_1 + 0x94) != 0) {
    sub_DllTrialDownload_00000648();
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x24))(*(int **)(param_1 + 0x9c));
  }
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(float *)(param_1 + 0xa8) != 0.0)) {
    fVar1 = *(float *)(param_1 + 0xa8) - 4.0;
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    uVar2 = (u32)(fVar1);
    sub_DllTrialDownload_00000650(*(int *)(param_1 + 0xa4),uVar2);
    if (*(int *)(param_1 + 0xaa0) == 0) {
      fVar1 = *(float *)(param_1 + 0xac);
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      sub_DllTrialDownload_00000658(fVar1,*(undefined4 *)(param_1 + 0xa4));
    }
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllTrialDownload_00000660(*(int *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x58),1);
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

