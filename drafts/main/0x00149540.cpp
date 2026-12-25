//! 0x00149540 sub_main_00149540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165254(...);
extern "C" undefined4 sub_main_00165300(...);
//! 0x00149540 sub_main_00149540
extern "C" int sub_main_00149540(undefined4 *param_1,undefined4 *param_2)
{
  uint iVar1;
  undefined4 uStack_24[3];
  undefined4 uStack_20;
  int aiStack_18 [3];
  
  aiStack_18[1] = 0xc;
  aiStack_18[0] = 0;
  iVar1 = sub_main_00165254(aiStack_18,0xfffe,0x4003,&uStack_24,aiStack_18 + 1);
  if (iVar1 < 0) {
    aiStack_18[0] = sub_main_00165300();
  }
  if (-1 < aiStack_18[0]) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = uStack_24[0];
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = uStack_20;
    }
    aiStack_18[0] = 0;
  }
  return aiStack_18[0];
}

