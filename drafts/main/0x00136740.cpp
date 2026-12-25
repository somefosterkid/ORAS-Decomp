//! 0x00136740 sub_main_00136740
// fuzzy twin of 0x0032EA78 sub_main_0032EA78 (tools/g6/fuzzytwin.py, similarity 0.957)
// fuzzy twin of 0x0032ECE8 sub_main_0032ECE8 (tools/g6/fuzzytwin.py, similarity 0.958)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(int, int);
extern "C" int sub_main_001366E8(void);
extern "C" undefined4 sub_main_0013679C(int, int);
extern "C" void sub_main_00136740(int *param_1,undefined1 param_2)
{
  undefined1 param_2_c62 = param_2;
  int iVar1;
  int iVar1_c;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_001366E8();
  iVar1_c = iVar1;
  iVar2 = sub_main_00136570(iVar1_c,6);
  { undefined4 *at_0 = (undefined4 *)(iVar2 + 0xc); *at_0 = *(undefined4 *)(iVar1_c + 0x184); }
  *(undefined1 *)(iVar2 + 4) = 0x9;
  uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
  int iVar2_t9 = iVar2;
  *(undefined4 *)(iVar2_t9 + 0x10) = uVar3;
  *(undefined1 *)(iVar2 + 0x14) = param_2_c62;
  sub_main_0013679C(iVar1_c,iVar2);
  return;
}