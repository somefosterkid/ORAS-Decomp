//! 0x00178A54 sub_main_00178A54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_00179C74(...);
extern "C" void sub_main_0017EB68(int param_1,undefined4 param_2);
extern "C" int sub_main_0017EBA4(...);
extern "C" undefined4 * sub_main_0017EEF4(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0017F09C(void);
extern "C" int sub_main_0017F240(...);
extern "C" int sub_main_0017F2DC(...);
extern "C" undefined4 * sub_main_00183DA8(int param_1,ushort *param_2);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_003016E0(...);
extern undefined4 data_005D9FB8[];
extern undefined4 data_005DAC48[];
extern undefined4 data_00178C3C;
extern int data_00178C40;
extern "C" int sub_main_00178A54(void)
{
  undefined4 *puVar1;
  int iVar2; undefined4 *iVar2_p; int *iVar2_p2;
  int iVar3;
  int iVar3_c;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ushort auStack_40 [8];
  undefined4 auStack_30 [5];
  
  puVar1 = (undefined4 *)sub_main_001792E0();
  *(undefined4 * *)puVar1 = data_005D9FB8;
  iVar2 = sub_main_0017EBA4(puVar1 + 4,0xc);
  iVar3 = sub_main_0017F240(iVar2 + 0x18);
  iVar3_c = iVar3;
  sub_main_0017EB68(iVar3_c + -0x18,iVar3_c + -0x28);
  sub_main_0017F09C();
  puVar1 = (undefined4 *)sub_main_0018490C(0x3c);
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar1 = data_005DAC48;
    iVar2 = sub_main_0017F2DC(puVar1 + 1);
    iVar2 = sub_main_0017F2DC(iVar2 + 0x1c);
    iVar2 = iVar2 + -0x20;
  }
  *(int *)(iVar3_c + -0x1c) = iVar2;
  iVar2_p = sub_main_0018490C(0x84);
  iVar9 = 0;
  puVar1 = (undefined4 *)0x0;
  if (iVar2_p != 0) {
    sub_main_003016E0(iVar2_p,0x84);
    puVar1 = (undefined4 *)sub_main_0017EEF4(iVar2_p,0);
    uVar8 = data_00178C3C;
    piVar4 = (int *)(puVar1 + 0x1a);
    *puVar1 = data_00178C3C;
    *piVar4 = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *(undefined1 *)(puVar1 + 0x20) = 0;
    *(char *)((int)puVar1 + 0x81) = (char)uVar8;
    puVar1[0x1d] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1b] = 0;
    piVar5 = (int *)sub_main_00184910(0xc);
    iVar2_p2 = sub_main_00184910(0x280);
    ((int * *)piVar5)[2] = iVar2_p2;
    *piVar5 = *piVar4;
    piVar5[1] = 0x20;
    *piVar4 = (int)piVar5;
    puVar6 = (undefined1 *)piVar5[2];
    ((undefined1 * *)puVar1)[0x1c] = puVar6;
    ((undefined1 * *)puVar1)[0x1d] = puVar6 + 0x280;
    ((undefined1 * *)puVar1)[0x1c] = puVar6 + 0x14;
    *(undefined4 *)(puVar6 + 8) = 0;
    *(undefined4 *)(puVar6 + 0xc) = 0;
    *puVar6 = 0;
    ((undefined1 * *)puVar1)[0x1e] = puVar6;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar1[0x1e] + 8) = puVar1[0x1e];
    *(undefined4 *)(puVar1[0x1e] + 0xc) = puVar1[0x1e];
  }
  *(undefined4 **)(iVar3_c + 36) = puVar1;
  sub_main_00179C74(puVar1,8);
  auStack_40[0] = 0xe;
  uVar8 = *(undefined4 *)(iVar3_c + 36);
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar9 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_30,iVar9 + 0x58);
  auStack_30[0] = data_00178C40;
  iVar7 = *(int *)(iVar3_c + 0x10);
  iVar2 = iVar7;
  iVar9 = *(int *)(iVar7 + 4);
  while (iVar9 != 0) {
    if (*(ushort *)(iVar9 + 0x10) < auStack_40[0]) {
      iVar9 = *(int *)(iVar9 + 0xc);
    }
    else {
      iVar2 = iVar9;
      iVar9 = *(int *)(iVar9 + 8);
    }
  }
  if ((iVar2 == iVar7) || (auStack_40[0] < *(ushort *)(iVar2 + 0x10))) {
    iVar2 = iVar7;
  }
  if (iVar2 == *(int *)(iVar3_c + 0x10)) {
    puVar1 = (undefined4 *)sub_main_00183DA8(iVar3_c,auStack_40);
    *puVar1 = uVar8;
  }
  sub_main_0017363C(auStack_30);
  return iVar3_c + -0x28;
}

