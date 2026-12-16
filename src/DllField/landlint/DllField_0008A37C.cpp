//! DllField:0x0008A37C sub_DllField_0008A37C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_0006D1EC(...);
extern "C" void sub_DllField_0008A37C(Unk_DllField_vtable_0010B094 *param_1,undefined4 param_2,int param_3)
{
  undefined2 uVar1;
  
  param_1->unk_20[0xf9] = (byte)param_2;
  if (param_3 == 0) {
    sub_DllField_0006D1EC(param_1,*(undefined4 *)(param_1->unk_20 + 0x50),0xa5,param_2);
    uVar1 = 0;
    param_1->unk_20[0xfa] = 0;
  
  *(undefined2 *)(param_1->unk_20 + 0xfc) = uVar1;
  return;
} else {
    if (param_1->unk_20[0xfa] != 0) {
      return;
    }
    uVar1 = 2;
    param_1->unk_20[0xfa] = 1;
  
  *(undefined2 *)(param_1->unk_20 + 0xfc) = uVar1;
  return;
}}

