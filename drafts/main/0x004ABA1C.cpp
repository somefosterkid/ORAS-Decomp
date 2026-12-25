//! 0x004ABA1C sub_main_004ABA1C
// fuzzy twin of 0x004AB6E8 sub_main_004AB6E8 (tools/g6/fuzzytwin.py, similarity 0.462)
// fuzzy twin of 0x004ABA1C sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.484)
// fuzzy twin of 0x004AB6E8 sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.462)
// fuzzy twin of 0x004ABA1C sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.484)
// fuzzy twin of 0x004AB6E8 sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.462)
// fuzzy twin of 0x004ABA1C sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.484)
// fuzzy twin of 0x004AB6E8 sub_main_004ABA1C (tools/g6/fuzzytwin.py, similarity 0.462)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00650053;
extern int data_00730073;
extern int data_006F0069;
extern undefined data_00530276[];
extern int data_00610074;
extern int data_00740053;
extern int data_00740061;
extern undefined data_00490272[];
extern int data_0066006E;
extern "C" undefined * sub_main_004ABA1C(undefined4 param_1,int param_2)
{
  int *puVar1;
  
  switch (param_2) {
  case 1:
      {
    puVar1 = &data_00740053;
      }
      break;
  case 2:
      {
    puVar1 = &data_00740061;
      }
      break;
  case 3:
      {
    puVar1 = &data_006F0069;
      }
      break;
  case 4:
      {
      puVar1 = &data_0066006E;
      }
      break;
  default:
      {
      puVar1 = (int *)(data_00490272);
      }
      break;
  }
  return (undefined *)(puVar1);
}