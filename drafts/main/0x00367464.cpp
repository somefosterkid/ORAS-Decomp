//@flags: O2
//! 0x00367464 sub_main_00367464
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern int data_0057A850;
extern "C" undefined8 sub_main_00367464(float param_1,int param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = *(int *)(param_2 * 4 + 0x5f3d88);
  iVar2 = *(int *)((u8 *)&data_0057A850 + param_2 * 4) + -1;
  if (0 <= iVar2) {
    for (;;) {
      if (*(float *)(iVar3 + iVar2 * 8) <= ABS(param_1)) {
        iVar2 = iVar3 + iVar2 * 8;
        if (0.0 <= param_1) {
          bVar1 = *(byte *)(iVar2 + 4);
        }
        else {
          bVar1 = *(byte *)(iVar2 + 5);
        }
        uVar4 = (uint)bVar1;
        if (uVar4 != 0) goto LAB_003672a4;
        break;
      }
      iVar2 = iVar2 + -1;
        if (!(0 <= iVar2)) break;
    }
  }
  iVar3 = 0;
LAB_003672a4:
  return ((ulonglong)(iVar3) << 32 | (ulonglong)(u32)(uVar4));
}

