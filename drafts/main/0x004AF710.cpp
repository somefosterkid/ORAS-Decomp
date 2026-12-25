//! 0x004AF710 sub_main_004AF710
// fuzzy twin of 0x004AE0F8 sub_main_004AE0F8 (tools/g6/fuzzytwin.py, similarity 0.844)
// fuzzy twin of 0x004AF710 sub_main_004AF710 (tools/g6/fuzzytwin.py, similarity 0.844)
// fuzzy twin of 0x004AE0F8 sub_main_004AF710 (tools/g6/fuzzytwin.py, similarity 0.844)
// fuzzy twin of 0x004AF710 sub_main_004AF710 (tools/g6/fuzzytwin.py, similarity 0.844)
// fuzzy twin of 0x004B172C sub_main_004B172C (tools/g6/fuzzytwin.py, similarity 0.733)
//@flags: fpregO2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(...);
extern int data_00750044;
extern int data_00530278;
extern int data_00650053;
extern int data_00730073;
extern int data_004F0248;
extern int data_00750053;
extern "C" undefined4 sub_main_004AF710(s32 unused, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0010046E(&data_00650053);
  if ((iVar1 == 0) || (iVar1 = sub_main_0010046E(&data_00730073,param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}