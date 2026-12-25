//@flags: fpregO2
//! 0x00432554 sub_main_00432554
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_0062F7F4[];
extern "C" uint sub_main_0042E408(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4);
template <class P, class A0, class A1> static inline int ihvc_0(P p, A0 a0, A1 a1) { return (**(code **)*p)(p, a0, a1); }
extern "C" void sub_main_00432554(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uStack_20;
  
  puVar2 = data_0062F7F4;
  uVar1 = ((uint)0xE7E3FFFF);
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 0x26) != '\0') {
    return;
  }
  puVar5 = *(undefined4 **)(param_1 + 100);
  uStack_20 = param_4;
  if (puVar5 == (undefined4 *)0x0) {
    if (param_4 != 0) {
      uVar7 = param_3[1];
      uVar8 = param_3[2];
      uVar9 = param_3[3];
      uVar10 = param_3[4];
      uVar11 = param_3[5];
      uVar12 = param_3[6];
      uVar13 = param_3[7];
      *(undefined4 *)(param_1 + 0x3c) = *param_3;
      *(undefined4 *)(param_1 + 0x40) = uVar7;
      *(undefined4 *)(param_1 + 0x44) = uVar8;
      *(undefined4 *)(param_1 + 0x48) = uVar9;
      *(undefined4 *)(param_1 + 0x4c) = uVar10;
      *(undefined4 *)(param_1 + 0x50) = uVar11;
      *(undefined4 *)(param_1 + 0x54) = uVar12;
      *(undefined4 *)(param_1 + 0x58) = uVar13;
      uStack_20 = sub_main_0042E408(*puVar2,*(undefined1 *)(param_1 + 0x1c),param_1 + 0x3c,0);
      goto joined_r0x00432460;
    }
  }
  else {
    uVar4 = ihvc_0(puVar5, param_3, param_4);
    if ((-1 < (int)uVar4) && (uVar4 < param_4)) {
      param_3 = param_3 + uVar4 * 0x37;
      uVar7 = param_3[1];
      uVar9 = param_3[3];
      uVar10 = param_3[4];
      uVar11 = param_3[5];
      uVar12 = param_3[6];
      uVar13 = param_3[7];
      uVar8 = param_3[2];
      *(undefined4 *)(param_1 + 0x3c) = *param_3;
      *(undefined4 *)(param_1 + 0x40) = uVar7;
      *(undefined4 *)(param_1 + 0x44) = uVar8;
      *(undefined4 *)(param_1 + 0x48) = uVar9;
      *(undefined4 *)(param_1 + 0x4c) = uVar10;
      *(undefined4 *)(param_1 + 0x50) = uVar11;
      *(undefined4 *)(param_1 + 0x54) = uVar12;
      *(undefined4 *)(param_1 + 0x58) = uVar13;
      uStack_20 = sub_main_0042E408(*puVar2,*(undefined1 *)(param_1 + 0x1c),param_1 + 0x3c,0);
joined_r0x00432460:
      if (-1 < (int)uStack_20) {
        return;
      }
      piVar3 = *(int **)(param_1 + 0x18);
      pcVar6 = *(code **)(*piVar3 + 0xc);
      goto LAB_0043247c;
    }
    piVar3 = *(int **)(param_1 + 0x18);
  }
  uStack_20 = uVar1;
  pcVar6 = *(code **)(*piVar3 + 0xc);
LAB_0043247c:
  (*pcVar6)(piVar3,&uStack_20,0);
  return;
}

