//! 0x002A5BFC sub_main_002A5BFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017330C(void);
extern "C" undefined4 sub_main_0052B818(u8 *, undefined4 *);
extern "C" undefined4 sub_main_002A5BFC(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  uint uVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  sub_main_0017330C();
  int tmp_ld = *(uint *)(param_1 + 0xc);
  uVar1 = tmp_ld;
  *(undefined4 *)(param_1 + 0xc) = 0;
  sub_main_0052B818(param_1,&uStack_10);
  if (uVar1 <= *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
    tmp_ld = uVar1;
  }
  return uStack_10;
}

