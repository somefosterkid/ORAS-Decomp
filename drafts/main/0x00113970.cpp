//! 0x00113970 sub_main_00113970
#include "types.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_001191FC(undefined4 *);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_0011FD38(int);
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" void sub_main_00160294(...);
extern int data_005DF9B8;
extern int data_0065636E;
extern int data_0065636E;
extern "C" int sub_main_00113970(void)
{
  int xo_r0;
  Unk_sub_00133150_Arg0 *a0;
  undefined4 *ua_r4;
  undefined4 ua_r5;
  undefined4 ua_r6;
  int *ua_r7;
  
  if (*ua_r7 != 0) {
    sub_main_0011F074(0, 0, 0);
  }
  *ua_r7 = (int)ua_r4;
  *(int * *)ua_r4 = &data_005DF9B8;
  ((int * *)ua_r4)[1] = &data_0065636E;
  ua_r4[2] = 0xe7e3ffff;
  sub_main_001191FC(ua_r4 + 3);
  a0 = (Unk_sub_00133150_Arg0 *)(xo_r0 + 0x28);
  a0->pad_0[0] = 0;
  a0->pad_0[1] = 0;
  a0->pad_0[2] = 0;
  a0->pad_0[3] = 0;
  *(undefined4 *)(xo_r0 + 0x30) = 0xffffffff;
  *(undefined4 *)(xo_r0 + 0x2c) = 0;
  sub_main_00133150(a0);
  *(undefined4 *)(xo_r0 + 0x24) = ua_r6;
  *(undefined4 *)(xo_r0 + 0x14) = 0;
  *(undefined4 *)(xo_r0 + 0x20) = ua_r5;
  *(undefined4 *)(xo_r0 + 0x20) = 0;
  sub_main_0011FD38(xo_r0 + -0xc);
  *(undefined4 *)(xo_r0 + -4) = 0;
  *(undefined1 *)(xo_r0 + 0x38) = 0;
  sub_main_00160294(xo_r0 + 0x28);
  *(undefined1 *)(xo_r0 + 0x3a) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(xo_r0 + 0x28);
  *(undefined4 *)(xo_r0 + 0x14) = 0;
  *(undefined1 *)(xo_r0 + 0x3b) = 1;
  *(undefined1 *)(xo_r0 + 0x3e) = 0;
  *(undefined1 *)(xo_r0 + 0x3f) = 0;
  *(undefined1 *)(xo_r0 + 0x40) = 0;
  return xo_r0 + -0xc;
}

