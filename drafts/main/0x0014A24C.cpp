//! 0x0014A24C sub_main_0014A24C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0014A27C;
//! 0x0014A24C sub_main_0014A24C
extern "C" void sub_main_0014A24C(undefined4 *param_1)
{
  undefined4* param_1_c59 = param_1;
  undefined4*param_1_c = param_1_c59;
  int* p_data_0014A27C13 = &data_0014A27C;
  int* p_data_0014A27C47 = &(*p_data_0014A27C13);
  int * p_data_0014A27C47_t60 = p_data_0014A27C47;
  *param_1_c = (*p_data_0014A27C47_t60);
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  param_1_c[0x44] = 0;
  param_1_c[0x45] = 0;
  param_1_c[0x46] = 0xffffffff;
  *(undefined1 *)(param_1_c + 3) = 0x2f;
  *(undefined1 *)((int)param_1_c + 0xd) = 0;
  return;
}

