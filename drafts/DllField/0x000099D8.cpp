//@flags: fpreg
//! DllField:0x000099D8 sub_DllField_000099D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" undefined4 sub_DllField_00000228(...);
extern "C" int sub_DllField_00000498(...);
extern "C" int sub_DllField_00000518(...);
extern "C" int sub_DllField_00000638(...);
extern "C" int sub_DllField_00000640(...);
extern "C" int sub_DllField_00000648(...);
extern "C" int sub_DllField_00009D40(...);
extern "C" void sub_DllField_00092DB8(...);
extern "C" void sub_DllField_00092EA8(...);
extern "C" void sub_DllField_000099D8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,int param_7,uint param_8,uint param_9)
{
  undefined4 uVar1;
  uint flags;
  f32 vec[3];
  undefined4 param_6_l = param_6;

  if (*(char *)(param_1 + 0x1f) == '\0') {
    sub_DllField_00092EA8(param_1);
    *(char *)(param_1 + 0x20) = (char)param_7;
    *(short *)(param_1 + 0x14) = (short)param_4;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    *(short *)(param_1 + 0x16) = (short)param_5;
    if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
      uVar1 = sub_DllField_00000228(*(u32 *)((u8 *)param_1 + 0x8));
      sub_DllField_00000638(*(undefined4 *)(param_1 + 0xc),param_2);
      sub_DllField_00000640(uVar1,0,*(undefined4 *)(param_1 + 0xc),2,0);
      sub_DllField_00000518(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3ab,9);
      sub_DllField_00000518(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3bc,9);
      sub_DllField_00000638(*(undefined4 *)(param_1 + 0xc),param_3);
      sub_DllField_00000640(uVar1,0,*(undefined4 *)(param_1 + 0xc),2,0);
      sub_DllField_00000518(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3af,0xd4)
      ;
      sub_DllField_00000518(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3c0,0xd4)
      ;
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x3a0,0);
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x3b1,0);
      flags = param_8 & param_9;
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x40b,flags);
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x409,flags);
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x3a7,flags ^ 1);
      sub_DllField_00000498(uVar1,*(undefined4 *)(param_1 + 0x10),0x3b8,flags ^ 1);
      vec[0] = (f32)(int)param_4;
      vec[1] = (f32)(int)param_5;
      vec[2] = 0.0f;
      if (param_7 != 0) {
        sub_DllField_00000648
                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3b1,&vec[0]);
        sub_DllField_00092DB8(param_1,param_6_l,uVar1,0x3be);
      } else {
        sub_DllField_00000648
                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0x3a0,&vec[0]);
        sub_DllField_00092DB8(param_1,param_6_l,uVar1,0x3ad);
      }
      sub_DllField_00009D40(param_1);
    }
  }
  return;
}
