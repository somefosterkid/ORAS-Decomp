//! 0x00154814 sub_main_00154814
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016E4AC(...);
extern "C" void sub_main_0016E604(...);
extern u32 data_0061E3DC[];
extern int data_001549FC;
extern u32 data_00616D9C[];
extern u8 data_00154A08[];
extern "C" void sub_main_00154814(uint param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  iVar5 = *data_0061E3DC;
  sub_main_0016E4AC(param_3,&uStack_2c,auStack_28);
  uVar1 = param_1 & 0xffff0000;
  uVar4 = param_1 & 0xffff;
  if ((param_1 & 0xff000000) == 0) {
    uVar1 = uVar1 | 0x1000000;
  }
  if ((uVar1 & 0xff0000) == 0) {
    uVar1 = uVar1 | 0x10000;
  }
  iVar6 = uVar4 - data_001549FC;
  iVar3 = -param_2;
  if (uVar4 != data_001549FC) {
    if ((int)uVar4 < (int)data_001549FC) {
      if (uVar4 == 0xde1) {
        piVar2 = (int *)*data_00616D9C;
        if (*(int *)(iVar5 + *(int *)(iVar5 + 0x58) * 4 + 0x5c) != 0) {
          piVar2 = (int *)piVar2[*(int *)(iVar5 + 0x58) + 0x204];
        }
        if (param_2 == 0) {
          iVar3 = 1;
        }
        sub_main_0016E604(*piVar2,*piVar2 + 0x34,iVar3,param_4,param_5,uStack_2c, 0x1401,
                          param_8,param_7,auStack_28[0],uVar1);
        goto LAB_00154960;
      }
      if (uVar4 != 0x8515 && uVar4 != 0x8516) {
        return;
      }
    }
    else if ((iVar6 != 1 && iVar6 != 2) && iVar6 != 3) {
      return;
    }
  }
  if (*(int *)(iVar5 + *(int *)(iVar5 + 0x58) * 4 + 0x68) == 0) {
    iVar6 = *(int *)(*data_00616D9C + 4);
  }
  else {
    iVar6 = **(int **)(*data_00616D9C + *(int *)(iVar5 + 0x58) * 4 + 0x81c);
  }
  if (param_2 == 0) {
    iVar3 = 1;
  }
  sub_main_0016E604(iVar6,iVar6 + uVar4 * 0x44 + data_00154A08,iVar3,param_4,param_5,uStack_2c, 0x1401,param_8,param_7,auStack_28[0],uVar1);
LAB_00154960:
  uVar4 = *(int *)(iVar5 + 0x58) + 10;
  uVar1 = uVar4 >> 5;
  *(uint *)(iVar5 + uVar1 * 4) = *(uint *)(iVar5 + uVar1 * 4) | 1 << (uVar4 & 0x1f);
  return;
}

