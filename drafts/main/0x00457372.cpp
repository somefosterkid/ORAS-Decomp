//! 0x00457372 sub_main_00457372
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00457372(u8 *param_1,u8 *param_2,undefined4 param_3,u8 *param_4)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int ua_r6;
  int ua_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = (undefined1)param_1;
  *(undefined1 *)((param_1 & param_1 << 0x1d) + 0xe) = uVar1;
  *(undefined1 *)(param_1 * 2 + 0xe) = uVar1;
  *(undefined1 *)(ua_r6 + 0xe) = uVar1;
  *(undefined1 *)(ua_r7 + 0xad) = uVar1;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  *(undefined1 *)(param_2 + 0xf) = uVar1;
  *(undefined1 *)(ua_r6 * 4 + 0xf) = uVar1;
  *(undefined1 *)(param_4 + 0xf) = uVar1;
  uVar2 = coprocessor_movefromRt(4,5,1,in_cr0,in_cr8);
  *(undefined4 *)(ua_r6 * 4 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

