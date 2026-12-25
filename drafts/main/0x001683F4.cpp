//! 0x001683F4 sub_main_001683F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016DF6C(...);
extern int data_001685BC;
extern undefined4 data_001685C0;
extern undefined4 data_001685C4;
extern int data_001685C8;
extern int data_001685CC;
extern undefined4 data_001685D0;
extern "C" void sub_main_001683F4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4 ,u8 *param_5)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  sub_main_0016DF6C(data_001685BC,8,1);
  uVar1 = data_001685C4;
  uStack_64 = data_001685C4;
  uStack_24 = data_001685C0;
  uStack_58 = *param_3;
  uStack_5c = param_3[1];
  uStack_60 = param_3[2];
  uStack_68 = param_3[3];
  uStack_48 = param_3[4];
  uStack_4c = param_3[5];
  uStack_50 = param_3[6];
  uStack_54 = param_3[7];
  uStack_38 = param_3[8];
  uStack_3c = param_3[9];
  uStack_40 = param_3[10];
  uStack_44 = param_3[0xb];
  uStack_28 = param_3[0xc];
  uStack_2c = param_3[0xd];
  uStack_30 = param_3[0xe];
  uStack_34 = param_3[0xf];
  uVar2 = data_001685C0;
  sub_main_0016DF6C(&uStack_68,0x48,1);
  sub_main_0016DF6C(data_001685C8,8,1);
  uStack_64 = uVar1;
  uStack_58 = *param_4;
  uStack_5c = param_4[1];
  uStack_60 = param_4[2];
  uStack_68 = param_4[3];
  uStack_48 = param_4[4];
  uStack_4c = param_4[5];
  uStack_50 = param_4[6];
  uStack_54 = param_4[7];
  uStack_38 = param_4[8];
  uStack_3c = param_4[9];
  uStack_40 = param_4[10];
  uStack_44 = param_4[0xb];
  uStack_28 = param_4[0xc];
  uStack_2c = param_4[0xd];
  uStack_30 = param_4[0xe];
  uStack_34 = param_4[0xf];
  uStack_24 = uVar2;
  sub_main_0016DF6C(&uStack_68,0x48,1);
  if (param_5 != 0) {
    sub_main_0016DF6C(data_001685CC,8,1);
    uStack_64 = data_001685D0;
    uStack_58 = *(undefined4 *)(param_5 + 0x4c);
    uStack_5c = *(undefined4 *)(param_5 + 0x50);
    uStack_60 = *(undefined4 *)(param_5 + 0x54);
    uStack_68 = *(undefined4 *)(param_5 + 0x58);
    uStack_54 = uVar2;
    sub_main_0016DF6C(&uStack_68,0x18,1);
  }
  return;
}

