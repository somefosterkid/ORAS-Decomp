//! 0x001FE128 sub_main_001FE128
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001FCD90(int, int);
extern "C" int sub_main_001FF468(int, int, int, int, int, int, int);
extern int data_001FDFC4;
extern u8 data_00616EAD[];
extern "C" void sub_main_001FE128(Unk_main_vtable_005D4C40 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7, undefined4 param_8)
{
  int iVar1;
  
  iVar1 = sub_main_001FF468(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((iVar1 < 0) && (iVar1 == data_001FDFC4)) {
    sub_main_001FCD90(1,0);
    *(undefined1 *)(data_00616EAD + 1) = 1;
    sub_main_001FF468(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

