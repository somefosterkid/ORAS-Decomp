//@flags: fpregO2
//! DllGts:0x00011430 sub_DllGts_00011430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000C6C(...);
extern "C" void sub_DllGts_00011430(u8 *param_1,undefined4 param_2,int param_3)
{
  undefined4 uVar1;
  undefined1 uStack_1c [4];
  undefined1 uStack_18 [8];
  
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  if (param_3 != 0) {
    uStack_1c[0] = 0;
    uStack_18[0] = 0;
    uStack_1c[1] = 0;
    uStack_18[1] = 0;
    uStack_1c[2] = 0;
    uStack_18[2] = 0;
    uStack_1c[3] = 0xff;
    uStack_18[3] = 0xff;
    sub_DllGts_00000C6C(uVar1,*(undefined4 *)(param_1 + 0x28),param_2,uStack_1c,uStack_18);
    return;
  }
  uStack_1c[0] = 100;
  uStack_1c[1] = 100;
  uStack_1c[2] = 100;
  uStack_18[0] = 0x32;
  uStack_18[1] = 0x32;
  uStack_18[2] = 0x32;
  uStack_1c[3] = 200;
  uStack_18[3] = 0xff;
  sub_DllGts_00000C6C(uVar1,*(undefined4 *)(param_1 + 0x28),param_2,uStack_1c,uStack_18);
  return;
}

