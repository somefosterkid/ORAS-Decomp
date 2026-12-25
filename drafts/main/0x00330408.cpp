//@flags: fpregO2
//! 0x00330408 sub_main_00330408
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(int, int);
extern "C" int sub_main_001366E8(void);
extern "C" undefined4 sub_main_0013679C(int, int);
//! 0x00330408 sub_main_00330408
extern "C" void sub_main_00330408(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined1 param_5,undefined1 param_6,undefined8 param_7)
{
  undefined4 param_2_c73;
  undefined4 param_4_c72;
  int iVar1;
  int iVar1_c;
  int iVar2;
  
  iVar1 = sub_main_001366E8();
  iVar1_c = iVar1;
  iVar2 = sub_main_00136570(iVar1_c,0xb);
    int v_124 = param_1 + 0x124;
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1_c + 0x184);
  *(undefined1 *)(iVar2 + 4) = 0xd;
    *(int *)(iVar2 + 0x10) = v_124;
  param_2_c73 = param_2;
  *(undefined4 *)(iVar2 + 0x14) = param_2_c73;
  undefined4 param_3_t74 = param_3;
  *(undefined4 *)(iVar2 + 0x18) = param_3_t74;
  param_4_c72 = param_4;
  *(undefined4 *)(iVar2 + 0x1c) = param_4_c72;
  *(undefined1 *)(iVar2 + 0x20) = param_5;
  *(undefined1 *)(iVar2 + 0x21) = param_6;
  { int *rt_0 = (int *)(iVar2 + 0x24); rt_0[0] = (int)param_7; rt_0[1] = (int)((ulonglong)param_7 >> 0x20); }
  int a_32 = iVar2;
  sub_main_0013679C(iVar1_c,a_32);
  return;
}

