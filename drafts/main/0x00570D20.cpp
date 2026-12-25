//@flags: O2
//! 0x00570D20 sub_main_00570D20
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern undefined4 data_00570D88;
extern undefined4 data_00570D8C;
template <class P> static inline int ihvc_ub_main_00570D20_0_c(P p) { return (**(code **)*p)(p); }
extern "C" void sub_main_00570D20(s32 unused, int *param_1, undefined4 *param_2, u8 *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  uVar2 = data_00570D8C;
  uVar8 = data_00570D88;
  puVar3 = (undefined4 *)param_1[1];
  uVar1 = (int)puVar3 - *param_1 >> 5;
  if (uVar1 < (uint)(param_1[2] - *param_1 >> 5)) {
    param_1[1] = (int)(puVar3 + 8);
    puVar5 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = puVar3[-6];
      puVar3[3] = puVar3[-5];
      puVar3[4] = puVar3[-4];
      puVar3[5] = puVar3[-3];
      *(undefined2 *)(puVar3 + 6) = *(undefined2 *)(puVar3 + -2);
      puVar3[7] = puVar3[-1];
      *puVar3 = uVar2;
    }
    while (param_2 != puVar5 + -8) {
      uVar8 = puVar5[-0xd];
      puVar3[-6] = puVar5[-0xe];
      puVar3[-5] = uVar8;
      puVar3[-4] = puVar5[-0xc];
      puVar3[-3] = puVar5[-0xb];
      *(undefined2 *)(puVar3 + -2) = *(undefined2 *)(puVar5 + -10);
      puVar3[-1] = puVar5[-9];
      puVar3 = puVar3 + -8;
      puVar5 = puVar5 + -8;
    }
    uVar8 = *(undefined4 *)(param_3 + 0xc);
    param_2[2] = *(undefined4 *)(param_3 + 8);
    param_2[3] = uVar8;
    CopyBlockTo<u32, 2>((u32 *) &param_2[4], (const u32 *) &*(undefined4 *)(param_3 + 0x10));
    *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_3 + 0x18);
    param_2[7] = *(undefined4 *)(param_3 + 0x1c);
    return;
  }
  uVar9 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
  if (uVar9 < uVar1 + 0x20) {
    uVar9 = uVar1 + 0x20;
  }
  puVar3 = (undefined4 *)(uVar9 << 5);
  _Z12sub_00184910j();
  puVar6 = puVar3;
  for (puVar5 = (undefined4 *)*param_1; puVar5 != param_2; puVar5 = puVar5 + 8) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar8;
      uVar10 = puVar5[3];
      puVar6[2] = puVar5[2];
      puVar6[3] = uVar10;
      CopyBlockTo<u32, 2>((u32 *) &puVar6[4], (const u32 *) &puVar5[4]);
      *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(puVar5 + 6);
      puVar6[7] = puVar5[7];
      *puVar6 = uVar2;
    }
    puVar6 = puVar6 + 8;
  }
  puVar5 = (undefined4 *)(((int)param_2 - *param_1 & 0xffffffe0U) + (int)puVar3);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = uVar8;
    uVar10 = *(undefined4 *)(param_3 + 0xc);
    puVar5[2] = *(undefined4 *)(param_3 + 8);
    puVar5[3] = uVar10;
    CopyBlockTo<u32, 2>((u32 *) &puVar5[4], (const u32 *) &*(undefined4 *)(param_3 + 0x10));
    *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(param_3 + 0x18);
    puVar5[7] = *(undefined4 *)(param_3 + 0x1c);
    *puVar5 = uVar2;
  }
  puVar6 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)(((int)param_2 - *param_1 & 0xffffffe0U) + (int)puVar3);
  for (; param_2 != puVar6; param_2 = param_2 + 8) {
    if ((puVar7 = puVar5 + 8) != (undefined4 *)0x0) {
      *puVar7 = uVar8;
      uVar10 = param_2[3];
      puVar5[10] = param_2[2];
      puVar5[0xb] = uVar10;
      CopyBlockTo<u32, 2>((u32 *) &puVar5[0xc], (const u32 *) &param_2[4]);
      *(undefined2 *)(puVar5 + 0xe) = *(undefined2 *)(param_2 + 6);
      puVar5[0xf] = param_2[7];
      *puVar7 = uVar2;
    }
    puVar5 = puVar7;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar6 - (int)puVar5;
  for (; puVar5 != puVar6; puVar5 = puVar5 + 8) {
    ihvc_ub_main_00570D20_0_c(puVar5);
  }
  sub_main_00160F18(*param_1);
  *param_1 = (int)puVar3;
  param_1[1] = (int)(puVar3 + (iVar4 >> 5) * 8 + 8);
  param_1[2] = (int)(puVar3 + uVar9 * 8);
  return;
}

