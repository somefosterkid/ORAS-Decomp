//@flags: O2
//! 0x0057466C sub_main_0057466C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(void);
extern "C" void sub_main_0057466C(int *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)
{
  int *param_1_c2 = param_1;
  int *param_1_c = param_1_c2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  if (param_3 != param_4) {
    puVar1 = (undefined1 *)param_1_c[1];
    uVar7 = (int)param_4 - (int)param_3;
    puVar8 = puVar1 + (uVar7 - *param_1_c);
    if ((undefined1 *)(param_1_c[2] - *param_1_c) < puVar8) {
      uVar5 = param_1_c[1] - *param_1_c;
      puVar3 = (undefined1 *)(uVar5 + (uVar5 >> 1) + (uVar5 >> 3));
      puVar1 = (undefined1 *)(uVar5 + 0x20);
      if ((undefined1 *)(uVar5 + 0x20) <= puVar3) {
        puVar1 = puVar3;
      }
      if (puVar8 < puVar1) {
        puVar8 = puVar1;
      }
      puVar2 = puVar8;
      _Z12sub_00184910j();
      puVar3 = puVar2;
      for (puVar1 = (undefined1 *)*param_1_c; puVar1 != param_2; puVar1 = puVar1 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *puVar1;
        }
        puVar3 = puVar3 + 1;
      }
      puVar1 = puVar2 + ((int)param_2 - *param_1_c);
      for (; param_3 != param_4; param_3 = param_3 + 1) {
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = *param_3;
        }
        puVar1 = puVar1 + 1;
      }
      puVar3 = (undefined1 *)param_1_c[1];
      puVar1 = puVar2 + (int)(param_2 + (uVar7 - *param_1_c));
      for (; param_2 != puVar3; param_2 = param_2 + 1) {
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = *param_2;
        }
        puVar1 = puVar1 + 1;
      }
      iVar6 = *param_1_c;
      iVar4 = param_1_c[1];
      sub_main_00160F18();
      *param_1_c = (int)puVar2;
      param_1_c[1] = (int)(puVar2 + uVar7 + (iVar4 - iVar6));
      param_1_c[2] = (int)(puVar2 + (int)puVar8);
      return;
    }
    param_1_c[1] = (int)(puVar1 + uVar7);
    if (param_2 + uVar7 >= puVar1) {
      puVar3 = puVar1;
      for (puVar8 = param_3 + ((int)puVar1 - (int)param_2); puVar8 != param_4; puVar8 = puVar8 + 1)
      {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *puVar8;
        }
        puVar3 = puVar3 + 1;
      }
      puVar3 = param_2 + uVar7;
      for (puVar8 = param_2; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *puVar8;
        }
        puVar3 = puVar3 + 1;
      }
      uVar7 = (int)(param_3 + ((int)puVar1 - (int)param_2)) - (int)param_3;
      if (0 < (int)uVar7) {
        puVar1 = param_3 + -1;
        puVar8 = param_2 + -1;
        if ((uVar7 & 1) != 0) {
          *param_2 = *param_3;
          puVar1 = param_3;
          puVar8 = param_2;
        }
        iVar6 = (int)uVar7 >> 1;
        if (iVar6 != 0) {
          do {
            iVar6 = iVar6 + -1;
            puVar8[1] = puVar1[1];
            puVar1 = puVar1 + 2;
            puVar8 = puVar8 + 2;
            *puVar8 = *puVar1;
          } while (iVar6 != 0);
          return;
        }
      }
    } else {
      puVar3 = puVar1;
      for (puVar8 = puVar1 + -uVar7; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = *puVar8;
        }
        puVar3 = puVar3 + 1;
      }
      puVar8 = puVar1 + -uVar7;
      uVar5 = (int)puVar8 - (int)param_2;
      if (0 < (int)uVar5) {
        if ((uVar5 & 1) != 0) {
          puVar8 = puVar8 + -1;
          puVar1 = puVar1 + -1;
          *puVar1 = *puVar8;
        }
        for (iVar6 = (int)uVar5 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar1[-1] = puVar8[-1];
          puVar8 = puVar8 + -2;
          puVar1 = puVar1 + -2;
          *puVar1 = *puVar8;
        }
      }
      if (0 < (int)uVar7) {
        puVar1 = param_3 + -1;
        puVar8 = param_2 + -1;
        if ((uVar7 & 1) != 0) {
          *param_2 = *param_3;
          puVar1 = param_3;
          puVar8 = param_2;
        }
        for (iVar6 = (int)uVar7 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar8[1] = puVar1[1];
          puVar1 = puVar1 + 2;
          puVar8 = puVar8 + 2;
          *puVar8 = *puVar1;
        }
      }
    }
  }
  return;
}

