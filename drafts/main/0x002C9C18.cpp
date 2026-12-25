//@flags: O2
//! 0x002C9C18 sub_main_002C9C18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002CA514(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_002CA5C0(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern undefined4 *data_0062B54C;
extern "C" undefined4 sub_main_002C9C18(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *data_0062B54C = 0;
  sub_main_002CA5C0(6,param_1,1);
  puVar1 = data_0062B54C;
  sub_main_002CA5C0(7,param_1 + 0x218,0x200);
  { undefined4 sb0 = param_1 + 0x4; sub_main_002CA5C0(9,param_1 + 4,1);
  switch(*(undefined1 *)(sb0 + 0x0)) {
  case 0:
    uVar3 = 0x100;
    uVar2 = 10;
    break;
  case 1:
    uVar2 = 0xb;
    uVar3 = 0x200;
    break;
  case 2:
  case 3:
  case 4:
    sub_main_002CA514(0xc,*(undefined4 *)(sb0 + 0x10));
    goto code_r0x002c9ae8;
  case 6:
    sub_main_002CA514(0xc,*(undefined4 *)(sb0 + 0x10));
  case 5:
    sub_main_002CA5C0(0x3e,param_1 + 0x18,0x200);
    goto code_r0x002c9ae8;
  default:
    return ((int)0xC960F84D);
  } }
  sub_main_002CA5C0(uVar2,param_1 + 0x18,uVar3);
code_r0x002c9ae8:
  sub_main_002CA5C0(0xd,param_1 + 0x418,0x360);
  sub_main_002CA5C0(0x16,param_1 + 8,4);
  sub_main_002CA5C0(8,param_1 + 0xc,4);
  sub_main_002CA5C0(0xe,param_1 + 0x784,4);
  sub_main_002CA5C0(0xf,param_1 + 0x778,0xc);
  sub_main_002CA5C0(0x3b,param_1 + 0x10,4);
  sub_main_002CA5C0(0x12,param_1 + 3,1);
  sub_main_002CA5C0(0x3f,param_1 + 5,1);
  sub_main_002CA5C0(0x11,param_1 + 1,1);
  sub_main_002CA5C0(0x10,param_1 + 2,1);
  sub_main_002CA5C0(0x11,param_1 + 1,1);
  sub_main_002CA5C0(0x13,param_1 + 0x788,4);
  sub_main_002CA5C0(0x14,param_1 + 0x78c,4);
  sub_main_002CA5C0(0x15,param_1 + 0x794,0x40);
  return *puVar1;
}

