//! 0x002C7350 sub_main_002C7350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_002C7350(u8 *param_1,undefined4 param_2,undefined4 *param_3,uint param_4)
{
  undefined4 uVar1;
  
  if (!(param_3 == (undefined4 *)0x0)) {
    switch(param_2) {
    case 8:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,param_1 + 0x10,param_4);
      return 0;
    case 9:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,param_1 + 8,param_4);
      return 0;
    case 10:
      if (*(char *)(param_1 + 8) == '\0') {
        if (0x100 < param_4) {
          param_4 = 0x100;
        }
        sub_main_00300CDC(param_3,param_1 + 0x1c,param_4);
        return 0;
      }
      break;
    case 0xb:
      if (*(char *)(param_1 + 8) == '\x01') {
        if (0x200 < param_4) {
          param_4 = 0x200;
        }
        { sub_main_00300CDC(param_3,param_1 + 0x1c,param_4); return 0; }
      }
      break;
    case 0xc:
      if (*(char *)(param_1 + 8) == '\x02') {
        *param_3 = *(undefined4 *)(param_1 + 0x18);
        return 0;
      }
    }
    uVar1 = 0x1c;
  } else {
    uVar1 = 9;
  }
  uVar1 = sub_main_00125918(uVar1);
  return uVar1;
}

