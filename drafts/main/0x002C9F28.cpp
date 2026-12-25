//@flags: O2
//! 0x002C9F28 sub_main_002C9F28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002CA678(undefined4 param_1,undefined4 param_2,int param_3);
extern undefined4 data_0062B54C[];
extern "C" undefined4 sub_main_002C9F28(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = data_0062B54C;
  *data_0062B54C = 0;
  sub_main_002CA678(6,param_1,1);
  sub_main_002CA678(7,param_1 + 0x218,0x200);
  sub_main_002CA678(9,param_1 + 4,1);
  switch(*(undefined1 *)(param_1 + 4)) {
  case 0:
    uVar4 = 0x100;
    uVar2 = 10;
    iVar3 = param_1 + 0x18;
    break;
  case 1:
    uVar4 = 0x200;
    uVar2 = 0xb;
    iVar3 = param_1 + 0x18;
    break;
  case 2:
  case 3:
  case 4:
    uVar4 = 4;
    iVar3 = param_1 + 0x14;
    uVar2 = 0xc;
    break;
  case 5:
    uVar4 = 0x200;
    iVar3 = param_1 + 0x18;
    uVar2 = 0x3e;
    break;
  case 6:
    sub_main_002CA678(0x3e,param_1 + 0x18,0x200);
    sub_main_002CA678(0xc,param_1 + 0x14,4);
    goto code_r0x002c9e10;
  default:
    return ((int)0xC960F84D);
  }
  sub_main_002CA678(uVar2,iVar3,uVar4);
code_r0x002c9e10:
  sub_main_002CA678(0xd,param_1 + 0x418,0x360);
  sub_main_002CA678(0x16,param_1 + 8,4);
  sub_main_002CA678(8,param_1 + 0xc,4);
  sub_main_002CA678(0xe,param_1 + 0x784,4);
  sub_main_002CA678(0xf,param_1 + 0x778,0xc);
  sub_main_002CA678(0x3b,param_1 + 0x10,4);
  sub_main_002CA678(0x12,param_1 + 3,1);
  sub_main_002CA678(0x3f,param_1 + 5,1);
  sub_main_002CA678(0x11,param_1 + 1,1);
  sub_main_002CA678(0x10,param_1 + 2,1);
  sub_main_002CA678(0x13,param_1 + 0x788,4);
  sub_main_002CA678(0x14,param_1 + 0x78c,4);
  sub_main_002CA678(0x15,param_1 + 0x794,0x40);
  return *puVar1;
}

