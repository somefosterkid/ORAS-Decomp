//! DllGift:0x00007894 sub_DllGift_00007894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001A8(...);
extern "C" int sub_DllGift_00000258(...);
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_00000648(...);
extern "C" int sub_DllGift_000008A8(...);
extern "C" void sub_DllGift_00005658(int param_1,undefined4 param_2,int param_3,int param_4,int param_5);
extern "C" void sub_DllGift_00007894(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    uVar2 = 1;
    uVar1 = 0;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    switch(param_2) {
    case 0:
    case 1:
      uVar2 = 0;
      uVar1 = 0xd;
      break;
    case 2:
      uVar1 = 0xd;
      break;
    case 3:
      uVar2 = 0;
      uVar1 = 0xf;
      break;
    case 4:
      uVar2 = 0;
      uVar1 = 0x34;
      break;
    case 5:
      uVar2 = 0;
      uVar1 = 0x10;
      break;
    case 6:
    case 9:
      sub_DllGift_000008A8(0,0);
      break;
    case 7:
      uVar1 = 0x14;
      break;
    case 8:
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0xf4) = 1;
      uVar1 = 0x2b;
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),1,0x74,1,param_4);
      break;
    case 10:
      uVar2 = 0;
      uVar1 = 0x3c;
      break;
    case 0xb:
      uVar2 = 0;
      uVar1 = 0x18;
      break;
    case 0xc:
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0xf4) = 1;
      uVar1 = 0x1a;
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),1,0x74,1,param_4);
      break;
    case 0xd:
      uVar2 = 0;
      uVar1 = 0x3d;
      break;
    case 0xe:
      uVar3 = 1;
      uVar1 = 0x29;
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),1,0x74,1,param_4);
    }
    sub_DllGift_00005658(param_1,uVar1,1,uVar2,uVar3);
    sub_DllGift_00000648(*(undefined4 *)(param_1 + 0x80),0);
    sub_DllGift_00000648(*(undefined4 *)(param_1 + 0x84),0);
    *(char *)(param_1 + 0xe8) = (char)param_2;
    *(undefined1 *)(param_1 + 0x91) = 1;
    *(undefined1 *)(param_1 + 0x90) = 1;
    if (*(int *)(param_1 + 0xec) != 0) {
      sub_DllGift_000001A8(*(int *)(param_1 + 0xec),0);
    }
    sub_DllGift_00000258(param_1,0);
    *(undefined1 *)(param_1 + 0x224) = 0;
  }
  return;
}

