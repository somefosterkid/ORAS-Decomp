//@flags: O2
//! 0x002031AC sub_main_002031AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617258[];
extern u8 data_0066E734[];
extern "C" uint sub_main_00170680(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5);
extern "C" uint sub_main_00202FE8(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_002031AC(uint param_1,uint param_2)
{
  uint param_2_c = param_2;
  int iVar1;
  uint uVar2;
  
  iVar1 = ((int)data_00617258);
  if (((*(char *)(((int)data_00617258) + 1) == '\0') && ((param_2_c & 0xfff) == 0)) &&
     ((param_1 & 0xfff) == 0)) {
    sub_main_00170680(((int)data_0066E734),param_1,param_2_c,3,3);
    uVar2 = sub_main_00202FE8(*(undefined4 *)(((int)data_0066E734) + 0x14),param_2_c);
    *(uint *)(iVar1 + 4) = param_2_c - 4;
    if ((uVar2 & 0x80000000) == 0) {
      *(undefined1 *)(iVar1 + 1) = 1;
    }
  }
  return;
}

