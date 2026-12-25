//@flags: O2
//! 0x004F4870 sub_main_004F4870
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
extern "C" void sub_main_00100B7E(...);
extern "C" uint sub_main_0018848C(...);
extern "C" void sub_main_001884B8(...);
extern "C" void sub_main_004F4FF8(...);
extern "C" void sub_main_004F4870(float in_s0)
{
  uint uVar1;

  float fVar2;
  uint auStack_10 [4];
  
  if ((uint)((int)in_s0 * 2) < 0x7e921fb6) {
    if ((uint)((int)in_s0 * 2) < 0x73000000) {
      auStack_10[0] = 0xffffffff;
    }
    else {
      auStack_10[0] = 0;
    }
  }
  else if ((uint)ABS(in_s0) < 0x46490e49) {
    if (((uint)in_s0 & 0x80000000) == 0) {
      fVar2 = (in_s0 * 0.63661975 + 8388608.0) - 8388608.0;
    }
    else {
      fVar2 = (in_s0 * 0.63661975 - 8388608.0) + 8388608.0;
    }
    auStack_10[0] = (int)fVar2 & 3;
    in_s0 = (((in_s0 - fVar2 * 1.5703125) - fVar2 * 0.0004837513) - fVar2 * 7.5495336e-08) -
            fVar2 * 2.563344e-12;
  }
  else {
    sub_main_004F4FF8(auStack_10);
  }
  if (-1 < (int)auStack_10[0]) {
    if ((auStack_10[0] & 1) != 0) {
      return;
    }
    return;
  }
  if ((uint)((int)in_s0 * 2) < 0xff000000) {
    uVar1 = sub_main_0018848C((uint)in_s0);
    if (uVar1 == 4) {
      sub_main_001884B8();
    }
    return;
  }
  if ((int)in_s0 * 2 == 0xff000000) {
    sub_main_00100B7E(1);
    return;
  }
  return;
}

