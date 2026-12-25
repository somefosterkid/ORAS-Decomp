//! 0x00417110 sub_main_00417110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0040B000(...);
extern "C" void sub_main_0040B314(...);
extern u8 data_005DF758[];
extern u8 data_005DF890[];
extern int data_004171B0;
//! 0x00417110 sub_main_00417110
extern "C" undefined4 * sub_main_00417110(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = ((int)data_005DF758);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  puVar1 = (undefined4 *)sub_main_0040B000();
  int k72 = 0x40;
  s16 k72_t78 = k72;
  uVar2 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,k72_t78,4);
  param_1[7] = uVar2;
  sub_main_0040B314();
  *param_1 = ((int)data_005DF890);
  ((int * *)param_1)[8] = ((int *)"");
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  { undefined1 *at_2 = (undefined1 *)((int)param_1 + 0x29); *at_2 = 0; }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar2 = ((undefined4)0x0);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(f32 *)(param_1 + 0x13) = uVar2;
  return param_1;
}

