//! 0x0051FB80 sub_main_0051FB80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001D0058(...);
extern "C" uint sub_main_001D0068(...);
extern "C" uint sub_main_001D0078(int param_1);
extern "C" uint sub_main_001D0090(...);
extern "C" uint sub_main_001D00A0(int param_1);
extern "C" uint sub_main_001D00B0(...);
extern "C" uint sub_main_001D0294(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern int data_0051FB10;
extern "C" undefined4 sub_main_0051FB80(undefined4 *param_1,undefined4 param_2,uint *param_3)
{
  uint uVar1;
  
  switch(param_2) {
  case 1:
    uVar1 = sub_main_001D0068((byte *)*param_1);
    break;
  case 2:
    uVar1 = sub_main_001D00B0((byte *)*param_1);
    break;
  case 3:
    uVar1 = sub_main_001D0058((byte *)*param_1);
    break;
  case 4:
    uVar1 = sub_main_001D0090((byte *)*param_1);
    break;
  case 5:
    uVar1 = sub_main_001D00A0(*param_1);
    break;
  case 6:
    uVar1 = sub_main_001D0078(*param_1);
    break;
  case 0xb:
    uVar1 = sub_main_001D0068((byte *)*param_1);
    uVar1 = sub_main_001D0294(*(undefined4 *)(param_1[1] + 4),1,2,uVar1);
    *param_3 = uVar1;
    return 0;
  case 0xc:
    uVar1 = sub_main_001D00B0((byte *)*param_1);
    uVar1 = sub_main_001D0294(*(undefined4 *)(param_1[1] + 4),6,3,uVar1);
    *param_3 = uVar1;
    return 0;
  case 0xd:
    uVar1 = sub_main_001D0058((byte *)*param_1);
    uVar1 = sub_main_001D0294(*(undefined4 *)(param_1[1] + 4),6,4,uVar1);
    *param_3 = uVar1;
    return 0;
  case 0xe:
    uVar1 = sub_main_001D0090((byte *)*param_1);
    uVar1 = sub_main_001D0294(*(undefined4 *)(param_1[1] + 4),6,5,uVar1);
    *param_3 = uVar1;
    return 0;
  default:
    return data_0051FB10;
  }
  *param_3 = uVar1;
  return 0;
}

