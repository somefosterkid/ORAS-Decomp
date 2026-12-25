//@flags: O2
//! 0x001E55D8 sub_main_001E55D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005871C0[];
extern "C" undefined4 sub_main_0019BF60(int);
extern "C" undefined4 sub_main_003F5B94(...);
extern "C" void sub_main_001E55D8(u8 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)
{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  undefined4 uVar3;
  int iVar4;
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
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_48 = *((u32 *)data_005871C0);
  uStack_44 = ((u32 *)data_005871C0)[1];
  uStack_40 = ((u32 *)data_005871C0)[2];
  uStack_3c = ((u32 *)data_005871C0)[3];
  uStack_38 = ((u32 *)data_005871C0)[4];
  uStack_34 = ((u32 *)data_005871C0)[5];
  uStack_30 = ((u32 *)data_005871C0)[6];
  uStack_2c = ((u32 *)data_005871C0)[7];
  uStack_28 = ((u32 *)data_005871C0)[8];
  uStack_24 = ((u32 *)data_005871C0)[9];
  uStack_20 = ((u32 *)data_005871C0)[10];
  uStack_1c = ((u32 *)data_005871C0)[0xb];
  iVar4 = *(int *)(*(int *)(param_1 + 0xb78) + 0x48);
  uVar2 = sub_main_0019BF60(iVar4);
  uVar2_c = uVar2;
  if (*(char *)(*(int *)(param_1 + 0xb58) + 0xd) == '\0') {
    uVar1 = 0xac;
  }
  else {
    uVar1 = 0xab;
  }
  uStack_48 = ((u32)(uVar1) << 16 | (u32)(u16)((undefined2)uStack_48));
  uStack_1c = ((undefined4)0x0);
  uStack_20 = ((u32)(param_4) << 16 | (u32)(u16)(param_2));
  uVar3 = sub_main_003F5B94(uVar2_c,&uStack_48,*(undefined2 *)(iVar4 + 0xf0),0);
  sub_main_003F5B94(uVar2_c,uVar3);
  return;
}

