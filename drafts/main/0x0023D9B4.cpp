//! 0x0023D9B4 sub_main_0023D9B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0023E654(int param_1);
extern int data_0023D7EC;
extern undefined4 data_0023D7F0;
//! 0x0023D9B4 sub_main_0023D9B4
extern "C" void sub_main_0023D9B4(undefined4 *param_1,undefined4 param_2)
{
  undefined4 param_2_c72 = param_2;
  undefined4 uVar1;
  
  sub_main_0023E654(param_2_c72);
  undefined4* p_data_0023D7F056 = &data_0023D7F0;
  uVar1 = (*p_data_0023D7F056);
  int* p_data_0023D7EC16 = &data_0023D7EC;
  *param_1 = (*p_data_0023D7EC16);
  param_1[1] = uVar1;
  param_1[2] = 0x6f;
  return;
}

