//! DllGift:0x000060A4 sub_DllGift_000060A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000220(void);
extern "C" int sub_DllGift_00000238(void);
extern int data_0000AAD8;
extern "C" int * sub_DllGift_000060A4(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  int iVar2;
  
  iVar1 = data_0000AAD8 + 0x38;
  iVar2 = data_0000AAD8 + 0x4c;
  *param_1_c = data_0000AAD8;
  param_1_c[1] = iVar1;
  param_1_c[2] = iVar2;
  sub_DllGift_00000220();
  sub_DllGift_00000238();
  param_1_c[3] = 0;
  return param_1_c;
}

