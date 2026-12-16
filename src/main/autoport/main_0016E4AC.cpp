//! 0x0016E4AC sub_main_0016E4AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0016E4AC(uint param_1,uint *param_2,undefined1 *param_3)
{
  uint uVar1;
  
  *param_3 = 1;
  switch(param_1 & 0xffff) {
  case 0x6752:
    uVar1 = 0x1908;
    break;
  case 0x6754:
    uVar1 = 0x1907;
    break;
  case 0x6756:
    uVar1 = 0x1906;
    break;
  case 0x6757:
    uVar1 = 0x1909;
    break;
  case 0x6758:
    uVar1 = 0x190a;
    break;
  case 0x6759:
    uVar1 = 0x6700;
    break;
  case 0x675a:
    uVar1 = 0x675a;
    break;
  case 0x675b:
    uVar1 = 0x675b;
    break;
  case 0x675c:
    uVar1 = 0x6040;
    break;
  case 0x675d:
    uVar1 = 0x6050;
    break;
  case 26451:
  case 26453:
  default:
    *param_2 = param_1;
    *param_3 = 0;
    return;
  }
  *param_2 = uVar1;
  return;
}

