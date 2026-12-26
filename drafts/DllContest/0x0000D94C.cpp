//! DllContest:0x0000D94C sub_DllContest_0000D94C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllContest:0x0000D94C sub_DllContest_0000D94C
extern s32 data_DllContest_000150D0;
extern "C" undefined4 *sub_DllContest_0000D94C(undefined4 *param_1,int param_2)
{
  int k26 = 4;
  int k47 = k26;
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  void *vtbl = (void *)&data_DllContest_000150D0;
  
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  param_1_c[3] = 0x24;
  *(void **)param_1_c = vtbl;
  param_1_c[4] = 0;
  param_1_c[5] = 0;
  param_1_c[6] = 0;
  param_1_c[7] = 0;
  param_1_c[8] = 0;
  param_1_c[9] = 3;
  param_1_c[10] = k47;
  param_1_c[0xb] = 0;
  param_1_c[0xc] = 0;
  param_1_c[0xd] = 0;
  param_1_c[0xe] = 0;
  param_1_c[0xf] = 0;
  param_1_c[0x10] = 0;
  param_1_c[0x11] = 0;
  param_1_c[0x12] = 0;
  param_1_c[0x13] = 0;
  param_1_c[0x14] = 0;
  *(undefined1 *)(param_1_c + 0x15) = 0;
  param_1_c[0x16] = 0;
  param_1_c[0x17] = 0;
  param_1_c[0x18] = 0;
  *(undefined2 *)(param_1_c + 0x19) = 0;
  *(undefined1 *)((int)param_1_c + 0x66) = 0;
  param_1_c[0x1a] = *(undefined4 *)(param_2 + 0x1c);
  param_1_c[0x1b] = *(undefined4 *)(param_2 + 0x30);
  param_1_c[0x1c] = *(undefined4 *)(param_2 + 0x24);
  param_1_c[0x1d] = *(undefined4 *)(param_2 + 0x2c);
  param_1_c[0x1e] = *(undefined4 *)(param_2 + 0x28);
  param_1_c[0x1f] = *(undefined4 *)(param_1_c[0x1a] + 400);
  param_1_c[0x20] = *(undefined4 *)(param_1_c[0x1b] + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x3c);
  param_1_c[1] = param_2;
  param_1_c[0x21] = uVar1;
  return param_1;
    return param_1;
}

