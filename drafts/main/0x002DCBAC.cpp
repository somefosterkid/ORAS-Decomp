//! 0x002DCBAC sub_main_002DCBAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(void* p, u32 n);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_002DCD6C;
extern "C" undefined4 sub_main_002DCBAC(u8 *param_1,uint param_2,uint param_3,uint param_4,int param_5,u8 *param_6, u8 *param_7)
{
  uint uVar1; u8 *uVar1_p;
  uint xo_r1;
  uint xo_r1_00;
  int iVar2;
  int iVar3;
  uint uVar4; u8 *uVar4_p;
  uint uVar5;
  
  uVar4 = 0;
  if (param_2 == 0 || param_3 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
      uVar1 = 0;
    }
    else {
      iVar3 = (uint)*(ushort *)(param_1 + 0x20) * 2;
      iVar2 = iVar3 + 2;
      uVar1 = iVar3 + 5;
      uVar4 = uVar1 & 0xfffffffc;
      if (param_3 < uVar4) {
        return 0;
      }
      if (param_4 < param_2) {
        uVar1 = param_4 + iVar2;
      }
      if (param_4 < param_2 && param_2 < uVar1) {
        iVar2 = param_2 - param_4;
      }
      sub_main_00300CDC(param_2,param_4,iVar2);
      *(undefined4 *)(param_1 + 0x120) = 0;
      uVar1 = xo_r1;
    }
    if (param_5 == 0) {
      *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar4 + ((uint)*(ushort *)(param_1 + 0x22) * 0xa6 + 3 & 0xfffffffc);
      if (param_3 < uVar5) {
        return 0;
      }
      sub_main_00300CDC(param_2 + uVar4,param_5);
      *(uint *)(param_1 + 0x124) = uVar4;
      uVar1 = xo_r1_00;
    }
    if (param_6 == 0) {
      *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
    }
    else {
      iVar3 = 0x44;
      if (param_3 < uVar5 + 0x44) {
        return 0;
      }
      uVar4 = param_2 + uVar5;
      if (param_6 < (u8 *)(uVar4)) {
        uVar1_p = param_6 + 0x44;
      }
      if (param_6 < (u8 *)(uVar4) && uVar4 < (uint)(uVar1_p)) {
        iVar3 = uVar4 - ((int)param_6);
      }
      sub_main_00300CDC(uVar4,param_6,iVar3);
      *(uint *)(param_1 + 0x128) = uVar5;
      uVar5 = uVar5 + 0x44;
    }
    if (param_7 == 0) {
      *(undefined4 *)(param_1 + 300) = 0xffffffff;
    }
    else {
      uVar4 = uVar5 + data_002DCD6C;
      if (param_3 < uVar4) {
        return 0;
      }
      param_2 = param_2 + uVar5;
      if (param_7 < (u8 *)(param_2)) {
        uVar4_p = param_7 + 0xa46c;
      }
      iVar3 = data_002DCD6C;
      if (param_7 < (u8 *)(param_2) && param_2 < (uint)(uVar4_p)) {
        iVar3 = param_2 - ((int)param_7);
      }
      sub_main_00300CDC(param_2,param_7,iVar3);
      *(uint *)(param_1 + 300) = uVar5;
    }
    *(undefined2 *)(param_1 + 0x11e) = 0;
    *(undefined2 *)(param_1 + 0x136) = 0;
    *(undefined2 *)(param_1 + 0x14a) = 0;
    *(undefined2 *)(param_1 + 0x352) = 0;
    sub_main_0015EBE0(param_1 + 0x355,0xab);
    *(uint *)(param_1 + 0x130) = param_3;
    *(undefined2 *)(param_1 + 0x134) = 5;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined2 *)(param_1 + 0x134) = 5;
  return 1;
}

