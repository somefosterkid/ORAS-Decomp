//@flags: O2
//! 0x001748B4 sub_main_001748B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A9E8(...);
extern u32 data_001749B4[];
extern "C" void sub_main_001748B4(int *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_48;
  int iStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,0x48,0x20);
  if (*param_2 == 0x20000004) {
    if (param_2[7] == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)((int)param_2 + param_2[7] + 0x1c);
    }
  }
  uStack_30 = *data_001749B4;
  uStack_2c = data_001749B4[1];
  uStack_28 = data_001749B4[2];
  uStack_24 = data_001749B4[3];
  uStack_20 = data_001749B4[4];
  uStack_1c = data_001749B4[5];
  uStack_18 = data_001749B4[6];
  uStack_34 = 0;
  iStack_48 = param_2[7];
  iStack_44 = param_2[6];
  uStack_40 = *(undefined2 *)((int)&uStack_30 + param_2[0xd] * 2);
  uStack_3e = 0;
  uStack_38 = 0;
  uStack_3c = param_2[0xc] & 0xfcffffff;
  iVar2 = *param_2;
  bVar3 = iVar2 == 0x20000009;
  if (!bVar3) {
    iVar2 = iVar2 + -0x20000011;
    bVar3 = iVar2 == 0;
  }
  if ((!bVar3) && (iVar2 == 0x10)) {
    uStack_34 = 1;
  }
  if (iVar1 != 0) {
    sub_main_0017A9E8(iVar1,param_1,&iStack_48);
  }
  return;
}

