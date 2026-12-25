//! 0x00247B4C sub_main_00247B4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(int);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_002A3310(int, undefined4 *, uint *, int);
extern "C" undefined4 sub_main_002B2490(int, undefined4 * *);
extern "C" int sub_main_004ACCE8(int);
extern int data_00247DF4;
extern undefined4 data_00247DF8;
extern int data_00247DFC;
extern int data_00247E00;
extern "C" void sub_main_00247B4C(undefined4 param_1,int param_2,int param_3,int param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  uVar2 = data_00247DF8;
  iVar1 = data_00247DF4;
  if ((*(int *)(param_2 + 0x20) == 0) || (iVar3 = sub_main_004ACCE8(param_2), iVar3 == 1)) {
    uVar7 = *(uint *)(param_4 + 0x58);
    if ((uVar7 & 0x3fffff) == 0) {
      sub_main_001788F4(data_00247DFC,0xd8,uVar2,0);
      uVar7 = 0;
    }
    iVar6 = *(int *)(param_2 + 0x48);
    iVar3 = iVar6;
    iVar4 = *(int *)(iVar6 + 4);
    while (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x10) < uVar7) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
    }
    if ((iVar3 == iVar6) || (uVar7 < *(uint *)(iVar3 + 0x10))) {
      iVar3 = iVar6;
    }
    if (iVar3 == iVar6) {
      if (*(uint *)(param_3 + 0x58) >> 0x16 != *(uint *)(iVar1 + 0x28)) {
        param_3 = *(int *)(param_3 + 0x1c);
      }
      if (param_3 != 0) {
        auStack_24[0] = 0;
        uStack_2c = *(uint *)(param_3 + 0x58);
        if ((uStack_2c & 0x3fffff) == 0) {
          sub_main_001788F4(data_00247DFC,0xd8,uVar2,0);
          uStack_2c = 0;
        }
        iVar1 = data_00247E00;
        iVar3 = sub_main_00171F48(iVar1);
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)(iVar1 + 0xc);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 4);
        }
        uStack_28 = *puVar5;
        puStack_30 = auStack_24;
        sub_main_002A3310(param_2,&uStack_28,&uStack_2c,0);
        return;
      }
    }
  }
  else {
    uVar7 = *(uint *)(param_4 + 0x58);
    if ((uVar7 & 0x3fffff) == 0) {
      sub_main_001788F4(data_00247DFC,0xd8,uVar2,0);
      uVar7 = 0;
    }
    iVar6 = *(int *)(param_2 + 0x70);
    iVar3 = iVar6;
    iVar4 = *(int *)(iVar6 + 4);
    while (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x10) < uVar7) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
    }
    if ((iVar3 == iVar6) || (uVar7 < *(uint *)(iVar3 + 0x10))) {
      iVar3 = iVar6;
    }
    if (iVar3 == iVar6) {
      if (*(uint *)(param_3 + 0x58) >> 0x16 != *(uint *)(iVar1 + 0x28)) {
        param_3 = *(int *)(param_3 + 0x1c);
      }
      if (param_3 != 0) {
        auStack_24[0] = 0;
        uStack_2c = *(uint *)(param_3 + 0x58);
        if ((uStack_2c & 0x3fffff) == 0) {
          sub_main_001788F4(data_00247DFC,0xd8,uVar2,0);
          uStack_2c = 0;
        }
        iVar1 = data_00247E00;
        iVar3 = sub_main_00171F48(iVar1);
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)(iVar1 + 0xc);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 4);
        }
        uStack_28 = *puVar5;
        puStack_30 = auStack_24;
        sub_main_002A3310(param_2,&uStack_28,&uStack_2c,0);
      }
      puVar5 = *(undefined4 **)(param_4 + 0x58);
      if (((uint)*(undefined4 **)(param_4 + 0x58) & 0x3fffff) == 0) {
        sub_main_001788F4(data_00247DFC,0xd8,uVar2,0);
        puStack_30 = (undefined4 *)0x0;
        puVar5 = puStack_30;
      }
      puStack_30 = puVar5;
      sub_main_002B2490(param_2 + 0x5c,&puStack_30);
    }
  }
  return;
}

