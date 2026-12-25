//@flags: fpregO2
//! DllBattle:0x00091280 sub_DllBattle_00091280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001138(...);
//! DllBattle:0x00091280 sub_DllBattle_00091280
extern "C" void sub_DllBattle_00091280(u8 *param_1, u8 *param_2)
{
  u8 *param_2_c = param_2;
  u8 *param_1_c = param_1;
  int iVar1;
  int aiStack_48 [6];
  undefined4 auStack_30 [6];
  
  iVar1 = 0;
  do {
    sub_DllBattle_00000578(param_1_c,aiStack_48 + iVar1,1);
    sub_DllBattle_00000578(param_1_c,auStack_30 + iVar1,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  { u8 * param_2_c_t90 = param_2_c; u8 * param_2_c_t90_t48 = param_2_c_t90; u8 *sb0 = param_2_c_t90_t48 + 0x744; if (aiStack_48[*(byte *)(sb0 + 0x5)] != 0) {
    sub_DllBattle_00001138(param_1_c,aiStack_48[*(byte *)(sb0 + 0x5)],1);
  }
  *(undefined4 *)(param_1_c + 0x18) = auStack_30[*(byte *)(sb0 + 0x5)]; }
  return;
}

