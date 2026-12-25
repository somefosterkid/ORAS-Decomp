//@flags: O2
//! DllField:0x00048DCC sub_DllField_00048DCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000C68(...);
extern "C" int sub_DllField_00001D20(...);
extern "C" int sub_DllField_00001F00(int, int);
extern "C" void sub_DllField_0008212C(...);
extern "C" uint sub_DllField_000821D8(undefined4 *);
extern "C" uint sub_DllField_000822C8(...);
//! DllField:0x00048DCC sub_DllField_00048DCC
extern "C" undefined4 sub_DllField_00048DCC(undefined4 *param_1)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float fStack_18 [3];
  
  uVar1 = sub_DllField_000822C8(*(undefined1 *)((int)param_1 + 10));
  uVar2 = sub_DllField_000821D8(param_1);
  if ((uVar1 & uVar2) == 0) {
    if (!(uVar2 == 0 && uVar1 == 0)) {
      uVar3 = 0x17;
    } else {
      uVar3 = 0x10;
    }
  }
  else {
    uVar3 = 0x1b;
  }
  sub_DllField_00001D20(*(undefined1 *)((int)param_1 + 10),fStack_18);
  fVar4 = (float)(u32)(uVar3);
  fVar4 = 16.0 / fVar4;
  fStack_18[0] = fStack_18[0] * fVar4;
  fStack_18[1] = fStack_18[1] * fVar4;
  fStack_18[2] = fStack_18[2] * fVar4;
  sub_DllField_00000C68(*param_1,fStack_18);
  sub_DllField_00001F00(*param_1,0x9b);
  sub_DllField_0008212C(param_1,*(undefined1 *)((int)param_1 + 10),uVar3,0,0,1);
  return 1;
}

