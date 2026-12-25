//! 0x0050F000 sub_main_0050F000
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0050F000 sub_main_0050F000
extern "C" int sub_main_0050F000(u8 *param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)
{
  u8* param_1_c63 = param_1;
  s8 iVar1;
  
  if ((param_4 & 0x80) != 0) {
    param_4 = *(uint *)(param_1_c63 + (param_4 & 0xf) * 4 + 0x38);
  }
  if ((param_5 & 0x80) != 0) {
    param_5 = *(uint *)(param_1_c63 + (param_5 & 0xf) * 4 + 0x38);
  }
  if (!(param_2 == 2)) {
    iVar1 = param_4 + param_5 * 0x100;
  } else {
    int tmp_ld = *(uint *)(param_1_c63 + 0x90);
    tmp_ld = tmp_ld | param_4 + param_5 * 0x100;
    iVar1 = 0;
  }
  return iVar1;
}

