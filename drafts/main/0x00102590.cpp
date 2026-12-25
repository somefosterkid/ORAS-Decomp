//@flags: O2
//! 0x00102590 sub_main_00102590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFD9A(...);
extern "C" int sub_main_002FFDBA(uint *, int, int);
extern "C" int sub_main_00300BE8(uint *);
extern "C" void sub_main_00300C70(...);
extern "C" int sub_main_00301026(...);
extern "C" int sub_main_00102590(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6, uint param_7)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uVar1 = *(uint *)(*param_1 - 4);
  puStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  if ((uVar1 < param_2) || (param_5 < param_6)) {
    uint uStack_38;
    uStack_38 = param_5;
    if (param_5 < uVar1) {
      uStack_38 = uVar1;
    }
    uVar6 = param_6;
    if (uVar1 < param_2) {
      uVar6 = param_2;
    }
    sub_main_00300C70(9, 0xF1FD9808, 0xF1FD9808,uVar6);
  }
  uVar1 = *(int *)(*param_1 - 4) - param_2;
  if (uStack_1c < uVar1) {
    uVar1 = uStack_1c;
  }
  uVar6 = param_5 - param_6;
  if (param_7 < param_5 - param_6) {
    uVar6 = param_7;
  }
  if (-uVar6 - 0xf < *(int *)(*param_1 - 4) - uVar1) {
    uint uStack_38;
    uStack_38 = -uVar6 - 0xf;
    sub_main_00300C70(8, 0xF1FD9808, 0xF1FD9808);
  }
  uVar2 = *param_1;
  uVar5 = *(uint *)(uVar2 - 4);
  uVar7 = (uVar5 - uVar1) + uVar6;
  if (uVar7 == 0) {
    sub_main_00300BE8(param_1);
    *param_1 = 0x6ad508;
  }
  else {
    iStack_30 = (uVar5 - uVar1) - param_2;
    iStack_2c = param_2 + uStack_1c;
    iStack_28 = uStack_18 + param_6;
    if (((*(int *)(uVar2 - 0xc) + 1U < 2) && (uVar7 <= *(uint *)(uVar2 - 8))) &&
       ((uStack_18 == 0 || ((uStack_18 < uVar2 || (uVar2 + uVar5 <= uStack_18)))))) {
      if (iStack_30 != 0) {
        sub_main_00301026(uVar2 + param_2 + uVar6,uVar2 + iStack_2c,iStack_30);
      }
      if (uVar6 != 0) {
        sub_main_00301026(*param_1 + param_2,iStack_28,uVar6);
      }
      *(uint *)(*param_1 - 4) = uVar7;
      *(undefined1 *)(uVar7 + *param_1) = 0;
    }
    else {
      uint uStack_34;
      uint uStack_38;
      uStack_38 = (uVar5 >> 1) + uVar5 + (uVar5 >> 3);
      if (uStack_38 < uVar5 + 0x80) {
        uStack_38 = uVar5 + 0x80;
      }
      uStack_34 = uVar7;
      puVar3 = &uStack_34;
      if (uVar7 <= uStack_38) {
        puVar3 = &uStack_38;
      }
      iVar4 = sub_main_002FFDBA(param_1,*puVar3,uVar7);
      if (param_2 != 0) {
        sub_main_002FFD9A(iVar4 + 0xc,*param_1,param_2);
      }
      if (uVar6 != 0) {
        sub_main_002FFD9A(iVar4 + 0xc + param_2,iStack_28,uVar6);
      }
      if (iStack_30 != 0) {
        sub_main_002FFD9A(iVar4 + 0xc + param_2 + uVar6,*param_1 + iStack_2c,iStack_30);
      }
      sub_main_00300BE8(param_1);
      *param_1 = iVar4 + 0xc;
    }
  }
  return *param_1 + param_2;
}

