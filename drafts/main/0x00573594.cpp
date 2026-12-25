//@flags: fpreg
//! 0x00573594 sub_main_00573594
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int sub_main_0030182C(int);
extern "C" void sub_main_00573594(uint *param_1,undefined4 *param_2,undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  
  puVar1 = (undefined4 *)param_1[1];
  uVar5 = (int)((int)puVar1 - *param_1) >> 3;
  if (!((uint)((int)(param_1[2] - *param_1) >> 3) <= uVar5)) {
    param_1[1] = (uint)(puVar1 + 2);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined2 *)puVar1 = *(undefined2 *)(puVar1 + -2);
      puVar1[1] = puVar1[-1];
    }
    puVar7 = puVar1 + -2;
    iVar10 = (int)puVar7 - (int)param_2;
    if (0 < iVar10 >> 3) {
      puVar2 = puVar1;
      if (iVar10 * 0x10000000 < 0) {
        puVar7 = puVar1 + -4;
        puVar2 = puVar1 + -2;
        *puVar2 = *puVar7;
        puVar1[-1] = puVar1[-3];
      }
      {
          iVar10 = iVar10 >> 4;
          if (iVar10 != 0) {
              for (;;) {
                uVar12 = puVar7[-1];
                puVar2[-2] = puVar7[-2];
                puVar2[-1] = uVar12;
                uVar12 = puVar7[-3];
                puVar2[-4] = puVar7[-4];
                puVar2[-3] = uVar12;
                puVar2 = puVar2 + -4;
                puVar7 = puVar7 + -4;
                  iVar10 = iVar10 + -1;
                  if (!(iVar10 != 0)) break;
              }
          }
      }
    }
    uVar12 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar12;
    return;
  }
  else {
    uVar8 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
    if (uVar5 + 0x20 <= uVar8) {
      uVar11 = uVar8;
    } else {
      uVar11 = uVar5 + 0x20;
    }
    puVar2 = _Z12sub_00184910j((Unk_main_vtable_005D66D0 *)(uVar11 << 3));
    puVar7 = puVar2;
    {
        puVar1 = (undefined4 *)*param_1;
        if (puVar1 != param_2) {
            for (;;) {
              if (puVar7 != (undefined4 *)0x0) {
                *(undefined2 *)puVar7 = *(undefined2 *)puVar1;
                puVar7[1] = puVar1[1];
              }
              puVar7 = puVar7 + 2;
                puVar1 = puVar1 + 2;
                if (!(puVar1 != param_2)) break;
            }
        }
    }
    puVar3 = (undefined2 *)(((int)param_2 - *param_1 & 0xfffffff8) + (int)puVar2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = *(undefined2 *)param_3;
      *(undefined4 *)(puVar3 + 2) = param_3[1];
    }
    puVar1 = (undefined4 *)param_1[1];
    puVar3 = (undefined2 *)(((int)param_2 - *param_1 & 0xfffffff8) + (int)puVar2);
    if (param_2 != puVar1) {
        for (;;) {
          puVar4 = puVar3 + 4;
          if (puVar4 != (undefined2 *)0x0) {
            *puVar4 = *(undefined2 *)param_2;
            *(undefined4 *)(puVar3 + 6) = param_2[1];
          }
          puVar3 = puVar4;
            param_2 = param_2 + 2;
            if (!(param_2 != puVar1)) break;
        }
    }
    uVar8 = param_1[1];
    uVar9 = *param_1;
    uVar5 = uVar8;
    if (uVar9 < uVar8) {
      uVar5 = (uVar8 - uVar9) * 0x10000000;
    }
    iVar10 = (int)(uVar8 - uVar9) >> 3;
    if (uVar9 >= uVar8) {
      uVar5 = 0;
    } else {
      uVar5 = uVar5 >> 0x1f;
    }
    {
        iVar6 = uVar5 + 1;
        if (iVar6 < iVar10 + 1) {
            for (;;) {
                iVar6 = iVar6 + 2;
                if (!(iVar6 < iVar10 + 1)) break;
            }
        }
    }
    if (uVar9 != 0) {
      if (!(*(code **)(uVar9 - 8) == (code *)0x0)) {
        (**(code **)(uVar9 - 8))();
      } else {
        sub_main_0030182C(uVar9 - 8);
      }
    }
    param_1[2] = (uint)(puVar2 + uVar11 * 2);
    param_1[1] = (uint)(puVar2 + iVar10 * 2 + 2);
    *param_1 = (uint)puVar2;
    return;
  }
}

