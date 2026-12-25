//! 0x002C2CD0 sub_main_002C2CD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00109898(undefined4 *);
extern "C" undefined4 *sub_main_0015EBB0(undefined1 *, int, int);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
//! 0x002C2CD0 sub_main_002C2CD0
extern "C" void sub_main_002C2CD0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  u8 k64;
  undefined4 uVar2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  sub_main_0015EBB0(param_1,0x1a8,0xff);
  uVar2 = ((undefined4)0xE1A00004);
  param_1[1] = 0;
  k64 = 3;
  undefined4 uVar2_t43 = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar2_t43;
  param_1[0x1c] = k64;
  *param_1 = 2;
  *(short *)(param_1 + 4) = (short)uVar1;
  param_1[0x1d] = 2;
  sub_main_001707F0();
  sub_main_00109898(&uStack_10);
  param_1[0x1e] = (char)((uint)uStack_10 >> 0x18);
  param_1[0x1f] = (char)((uint)uStack_10 >> 0x10);
  sub_main_00160570();
  return;
}

