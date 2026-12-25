//@flags: O2
//! 0x00535D24 sub_main_00535D24
#include "types.h"
extern int data_00612584;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_004F2DCC(void);
extern "C" void sub_main_00535D24(u8 *param_1)
{
  u8*param_1_c = param_1;
  undefined4 xo_r0;
  uint uVar1;
  undefined1 *puVar2;
  
  if (data_00612584 == 0xffffffff) {
    sub_main_004F2DCC();
  }
  _Z12sub_00184910j(data_00612584);
  *(undefined4 *)(param_1_c + 8) = xo_r0;
  for (uVar1 = 0; uVar1 < data_00612584; uVar1 = uVar1 + 1) {
      puVar2 = (undefined1 *)(*(int *)(param_1_c + 8) + uVar1);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = *(undefined1 *)(param_1_c + 0xd);
      }
  }
  return;
}

