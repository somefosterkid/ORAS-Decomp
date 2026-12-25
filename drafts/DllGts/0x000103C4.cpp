//@flags: fpregO2
//! DllGts:0x000103C4 sub_DllGts_000103C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(int);
extern "C" undefined1 *sub_DllGts_000001C4(undefined1 *);
extern "C" undefined1 * sub_DllGts_0001090C(...);
extern "C" void sub_DllGts_000103C4(int *param_1,undefined1 *param_2,undefined1 *param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  sub_DllGts_0001090C(param_1,*param_1,param_1[1]);
  puVar8 = (undefined1 *)*param_1;
  if (param_2 != param_3) {
    uVar9 = (int)param_3 - (int)param_2;
    puVar1 = (undefined1 *)param_1[1];
    puVar3 = puVar1 + (uVar9 - (int)puVar8);
    if (!((undefined1 *)(param_1[2] - (int)puVar8) < puVar3)) {
      param_1[1] = (int)(puVar1 + uVar9);
      if (puVar8 + uVar9 < puVar1) {
        puVar4 = puVar1;
        for (puVar3 = puVar1 + -uVar9; puVar3 != puVar1; puVar3 = puVar3 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *puVar3;
          }
          puVar4 = puVar4 + 1;
        }
        puVar3 = puVar1 + -uVar9;
        uVar6 = (int)puVar3 - (int)puVar8;
        if (0 < (int)uVar6) {
          if ((uVar6 & 1) != 0) {
            puVar3 = puVar3 + -1;
            puVar1 = puVar1 + -1;
            *puVar1 = *puVar3;
          }
          for (iVar7 = (int)uVar6 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar1[-1] = puVar3[-1];
            puVar3 = puVar3 + -2;
            puVar1 = puVar1 + -2;
            *puVar1 = *puVar3;
          }
        }
        if (0 < (int)uVar9) {
          puVar1 = param_2 + -1;
          puVar3 = puVar8 + -1;
          if ((uVar9 & 1) != 0) {
            *puVar8 = *param_2;
            puVar1 = param_2;
            puVar3 = puVar8;
          }
          for (iVar7 = (int)uVar9 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar3[1] = puVar1[1];
            puVar1 = puVar1 + 2;
            puVar3 = puVar3 + 2;
            *puVar3 = *puVar1;
          }
        }
      }
      else {
        puVar4 = puVar1;
        for (puVar3 = param_2 + ((int)puVar1 - (int)puVar8); puVar3 != param_3; puVar3 = puVar3 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *puVar3;
          }
          puVar4 = puVar4 + 1;
        }
        puVar4 = puVar8 + uVar9;
        for (puVar3 = puVar8; puVar3 != puVar1; puVar3 = puVar3 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *puVar3;
          }
          puVar4 = puVar4 + 1;
        }
        uVar9 = (int)(param_2 + ((int)puVar1 - (int)puVar8)) - (int)param_2;
        if (0 < (int)uVar9) {
          puVar1 = param_2 + -1;
          puVar3 = puVar8 + -1;
          if ((uVar9 & 1) != 0) {
            *puVar8 = *param_2;
            puVar1 = param_2;
            puVar3 = puVar8;
          }
          iVar7 = (int)uVar9 >> 1;
          if (iVar7 != 0) {
            do {
              iVar7 = iVar7 + -1;
              puVar3[1] = puVar1[1];
              puVar1 = puVar1 + 2;
              puVar3 = puVar3 + 2;
              *puVar3 = *puVar1;
            } while (iVar7 != 0);
            return;
          }
        }
      }
    }
    else {
      uVar6 = (int)puVar1 - (int)puVar8;
      { uint sb0 = uVar6 + 0x20; puVar4 = (undefined1 *)(uVar6 + (uVar6 >> 1) + (uVar6 >> 3));
      puVar1 = (undefined1 *)(sb0 + 0x0);
      if ((undefined1 *)(sb0 + 0x0) <= puVar4) {
        puVar1 = puVar4;
      } }
      if (puVar1 <= puVar3) {
        puVar1 = puVar3;
      }
      puVar2 = (undefined1 *)sub_DllGts_000001C4(puVar1);
      puVar4 = puVar2;
      for (puVar3 = (undefined1 *)*param_1; puVar3 != puVar8; puVar3 = puVar3 + 1) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = *puVar3;
        }
        puVar4 = puVar4 + 1;
      }
      puVar3 = puVar2 + ((int)puVar8 - *param_1);
      for (; param_2 != param_3; param_2 = param_2 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *param_2;
        }
        puVar3 = puVar3 + 1;
      }
      puVar4 = (undefined1 *)param_1[1];
      puVar3 = puVar2 + (int)(puVar8 + (uVar9 - *param_1));
      for (; puVar8 != puVar4; puVar8 = puVar8 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *puVar8;
        }
        puVar3 = puVar3 + 1;
      }
      iVar7 = *param_1;
      iVar5 = param_1[1];
      sub_DllGts_0000018C(iVar7);
      param_1[2] = (int)(puVar2 + (int)puVar1);
      param_1[1] = (int)(puVar2 + uVar9 + (iVar5 - iVar7));
      *param_1 = (int)puVar2;
      return;
    }
  }
  return;
}

