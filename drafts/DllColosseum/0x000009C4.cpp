//@flags: O2
//! DllColosseum:0x000009C4 sub_DllColosseum_000009C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_000001A0(...);
extern "C" undefined4 sub_DllColosseum_000001A8(...);
extern "C" int sub_DllColosseum_000001B0(...);
extern int data_00006988;
extern "C" undefined4 * sub_DllColosseum_000009C4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, char *param_5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *param_1 = data_00006988;
  param_1[1] = param_3;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x12) = 2;
  *(undefined1 *)((int)param_1 + 0x13) = 3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[8] = param_4;
  if (*param_5 == '\x04') {
    uStack_18 = 4;
  }
  else {
    uStack_18 = 2;
  }
  uStack_14 = param_2;
  iVar1 = sub_DllColosseum_000001A0(0x468U, param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllColosseum_000001A8(iVar1,&uStack_18,0);
  }
  param_1[2] = uVar2;
  sub_DllColosseum_000001B0();
  return param_1;
}

