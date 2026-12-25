//@flags: fpregO2
//! 0x001C253C sub_main_001C253C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C24B4(...);
extern "C" undefined1 * sub_main_001D1EB0(...);
extern "C" undefined4 sub_main_001C253C(u8 *param_1,uint param_2,undefined1 *param_3)
{
  uint param_2_c = param_2;
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfb;
  if (param_2_c == 0) {
    sub_main_001C24B4(param_1, 0, 2, 0xE5D02026, 1, 0);
    return 0;
  }
  if ((int)param_2_c < 0) {
    uVar6 = 0x80;
    uVar8 = 0xff;
  }
  else {
    uVar6 = 0;
    uVar8 = uVar6;
  }
  uVar5 = 0;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = (undefined1 *)sub_main_001D1EB0(4);
    if (param_3 == (undefined1 *)0x0) {
      return 2;
    }
    uVar5 = 1;
  }
  uVar2 = param_2_c >> 0x18;
  iVar7 = 3;
  if (uVar2 == uVar8) {
    iVar7 = 2;
    uVar2 = (param_2_c & 0xffffff) >> 0x10;
    if (uVar2 == uVar8) {
      iVar7 = 1;
      uVar2 = (param_2_c & 0xffff) >> 8;
      if (uVar2 == uVar8) {
        uVar2 = param_2_c & 0xff;
        iVar7 = 0;
        if (uVar2 == uVar8) {
          iVar1 = 0;
          if (uVar6 != 0) {
            iVar1 = 1;
            *param_3 = 0xff;
          }
          goto LAB_001c26b4;
        }
      }
    }
  }
  bVar9 = (uVar2 & 0x80) != uVar6;
  uVar6 = (uint)bVar9;
  if (bVar9) {
    *param_3 = (char)uVar8;
  }
  uVar8 = iVar7 - 1;
  param_3[uVar6] = (char)uVar2;
  iVar1 = uVar6 + 1;
  if (iVar7 != 0) {
    bVar9 = (uVar8 & 1) == 0;
    puVar3 = param_3 + iVar1;
    puVar4 = puVar3 + -1;
    if (bVar9) {
      *puVar3 = (char)(param_2_c >> (uVar8 * 8 & 0xff));
      puVar4 = puVar3;
    }
    uVar6 = (uint)bVar9;
    for (iVar7 = iVar7 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar2 = (uVar8 - uVar6) * 8;
      uVar6 = uVar6 + 2;
      puVar4[1] = (char)(param_2_c >> (uVar2 & 0xff));
      puVar4 = puVar4 + 2;
      *puVar4 = (char)(param_2_c >> (uVar2 - 8 & 0xff));
    }
    iVar1 = iVar1 + uVar8 + 1;
  }
LAB_001c26b4:
  sub_main_001C24B4(param_1,0,2,param_3,iVar1,0,uVar5);
  return 0;
}

