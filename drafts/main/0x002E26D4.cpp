//! 0x002E26D4 sub_main_002E26D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002E4028(undefined4 *, int, int, int, int, int, int);
extern u32 data_0062AC2C[];
extern int data_002E273C;
//! 0x002E26D4 sub_main_002E26D4
extern "C" int sub_main_002E26D4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 param_5_c3 = param_5;
  undefined4 param_5_c2 = param_5_c3;
  undefined4 param_1_c ;
  uint iVar1;
  param_1_c = param_1;
  undefined4 param_5_c = param_5_c2;
  undefined4 uStack_14;
  
  iVar1 = data_002E273C;
  if (*data_0062AC2C != '\0') {
    uStack_14 = *(undefined4 *)(data_0062AC2C + 4);
    undefined4 param_1_c_t26 = param_1_c;
    undefined4 param_3_t33 = param_3;
    iVar1 = sub_main_002E4028(&uStack_14,param_1_c_t26,param_2,param_3_t33,param_4,param_5_c,param_6);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

