//! 0x00437A84 sub_main_00437A84
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E278(...);
extern "C" int sub_main_00151D10(int param_1,uint *param_2);
extern "C" int sub_main_00436F48(...);
extern "C" void sub_main_004416DC(...);
extern "C" void sub_main_00441918(...);
extern "C" undefined1 sub_main_004E7678(...);
extern "C" void sub_main_00437A84(u8 *param_1,byte param_2,undefined4 *param_3,int param_4)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  if (param_4 == 0) {
    uStack_50 = *param_3;
    uStack_4c = param_3[1];
    uStack_48 = param_3[2];
    uStack_44 = param_3[3];
    sub_main_004416DC(*(undefined4 *)(param_1 + 0x2c),&uStack_50);
    iVar2 = sub_main_00151D10(*(undefined4 *)(param_1 + 0x2c),&uStack_50);
    if (iVar2 != 0) {
      uStack_3c = ((u32)((((u32)uStack_3c >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(param_2));
      uVar1 = sub_main_004E7678();
      uStack_20 = ((u32)((((u32)uStack_20 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(uVar1));
      sub_main_0014E278((int)&uStack_3c + 2,iVar2 + 8,0xd);
      uStack_20 = (undefined4)(((u32)uStack_20 & ~(0xFFFFU << 0)) | (((u32)((ushort)(byte)uStack_20) & 0xFFFFU) << 0));
    }
    sub_main_00441918(*(undefined4 *)(param_1 + 0x2c),&uStack_50);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 != 0) {
      uStack_3c = (uint)param_2;
      uVar1 = sub_main_004E7678();
      uStack_20 = ((u32)((((u32)uStack_20 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(uVar1));
      sub_main_0014E278((int)&uStack_3c + 2,iVar2 + 8,0xd);
      uStack_20 = (undefined4)(((u32)uStack_20 & ~(0xFFFFU << 0)) | (((u32)(((u32)(1) << 8 | (u32)(u8)((byte)uStack_20))) & 0xFFFFU) << 0));
    }
  }
  sub_00145334(&uStack_50,&uStack_30,0x12);
  sub_main_00436F48(param_1,uStack_3c,uStack_38,uStack_34);
  return;
}

