//! DllKawaigari:0x00000E28 sub_DllKawaigari_00000E28
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_00000198(...);
//! DllKawaigari:0x00000E28 sub_DllKawaigari_00000E28
extern "C" undefined4 sub_DllKawaigari_00000E28(int param_1,undefined1 param_2, s32 af_p2, s32 af_p3)
{
  undefined1 param_2_c71;
  int param_1_c92 = param_1;
  int iVar1;
  
  iVar1 = sub_DllKawaigari_00000198(param_1, param_2, af_p2, af_p3);
  int param_1_c92_t69 = param_1_c92;
  param_2_c71 = param_2;
  *(undefined1 *)(param_1_c92_t69 + iVar1) = param_2_c71;
  *(undefined1 *)(param_1_c92 + iVar1 + 1) = 0;
  return 1;
}

