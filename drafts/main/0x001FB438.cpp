//! 0x001FB438 sub_main_001FB438
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_main_00132128(int param_1,int param_2,int param_3,uint param_4);
extern "C" void sub_main_001FB438(longlong *param_1,uint param_2,undefined4 param_3)
{
  undefined4 uVar1;
  longlong lVar2;
  
  switch(param_3) {
  case 3:
    uVar1 = 0x1c200;
    break;
  case 4:
    uVar1 = 96000;
    break;
  case 5:
    uVar1 = 72000;
    break;
  case 6:
    uVar1 = 48000;
    break;
  case 7:
    uVar1 = 36000;
    break;
  case 8:
    uVar1 = 24000;
    break;
  case 9:
    uVar1 = 18000;
    break;
  case 10:
    uVar1 = 12000;
    break;
  case 0xb:
    uVar1 = 0x2580;
    break;
  case 0xc:
    uVar1 = 6000;
    break;
  case 0xd:
    uVar1 = 3000;
    break;
  case 0xe:
    uVar1 = 0xe100;
    break;
  case 0xf:
    uVar1 = 0x9600;
    break;
  case 0x10:
    uVar1 = 0x4b00;
    break;
  case 0x11:
    uVar1 = 0x1c20;
    break;
  case 0x12:
    uVar1 = 0x12c0;
    break;
  default:
    uVar1 = 0;
  }
  lVar2 = sub_main_00132128((int)((ulonglong)param_2 * 10000000),
                            (int)((ulonglong)param_2 * 10000000 >> 0x20),uVar1,0);
  *param_1 = lVar2 * 1000;
  return;
}

