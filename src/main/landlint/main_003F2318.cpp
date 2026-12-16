//! 0x003F2318 sub_main_003F2318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003DCF24(undefined4 param_1,uint param_2);
extern "C" void sub_main_003F2318(undefined4 param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 5:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 7:
    uVar1 = 3;
    break;
  case 1:
    uVar1 = 4;
    break;
  case 6:
    uVar1 = 0xfffffffd;
    break;
  case 2:
    uVar1 = 0xfffffffe;
    break;
  case 4:
    uVar1 = 0xffffffff;
    break;
  }
  sub_main_003DCF24(param_1,uVar1);
  return;
}

