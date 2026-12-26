//@flags: fpreg
//! DllContestOhirome:0x000010D8 sub_DllContestOhirome_000010D8
// twin of DllContest:0x0000E9E8 sub_DllContest_0000E9E8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllContestOhirome_000010D8(int *param_1)
{
  uint uVar1;
  float auStack_28 [3];
  int iStack_1c;
  uVar1 = 0;
  if (0 < param_1[0xb2]) {
    const float fZero = 0.0f;
    const float fNeg = -1.0f;
    do {
      (**(code **)(*param_1 + 0x138))(param_1,uVar1 & 0xff,auStack_28,&iStack_1c);
      (**(code **)(*(int *)param_1[uVar1 + 0x40] + 0xc))((int *)param_1[uVar1 + 0x40],auStack_28);
      (**(int (**)(int *, f32, f32, f32))(*(int *)param_1[uVar1 + 0x40] + 0x1c))((int *)param_1[uVar1 + 0x40], fZero, fZero, fZero);
      (**(int (**)(int *, float))(*(int *)param_1[uVar1 + 0x40] + 0x60))((int *)param_1[uVar1 + 0x40], (float)iStack_1c);
      if (param_1[uVar1 + 0x55] != 0) {
        auStack_28[1] = fNeg;
        (**(code **)(*(int *)param_1[uVar1 + 0x55] + 0xc))((int *)param_1[uVar1 + 0x55],auStack_28);
        (**(int (**)(int *, float))(*(int *)param_1[uVar1 + 0x55] + 0x60))((int *)param_1[uVar1 + 0x55], (float)(iStack_1c + 0xb4));
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < param_1[0xb2]);
  }
  return;
}
