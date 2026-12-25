//! 0x00171A3C sub_main_00171A3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005ABCE8[];
extern u8 data_005D66D0[];
extern u8 data_005D9B84[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" int sub_main_0017874C(undefined4 *);
extern "C" void sub_main_00178FC0(int, undefined4 *);
extern "C" undefined4 *sub_main_00179000(int, int, undefined1 *);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_00171A3C(undefined4 param_1,int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 auStack_2c [3];
  undefined1 auStack_20 [12];
  
  iVar2 = *param_2;
  iVar3 = sub_main_0017F058();
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  uVar9 = 0;
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_2c,iVar4 + 0x58);
  uVar1 = ((undefined4)data_005DAC48);
  piVar5 = *(int **)(iVar2 + 0x9c);
  if (piVar5 != (int *)0x0) {
    if (*(char *)((int)piVar5 + 0x22) != '\x05') {
      auStack_2c[0] = ((undefined4)data_005DAC48);
      sub_main_0017363C(auStack_2c);
      return 0;
    }
    puVar8 = (uint *)(piVar5 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar5 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar5 + 2) = 1;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *(undefined4 *)(iVar2 + 0x9c) = 0;
  }
  iVar4 = sub_main_0018490C(0xd0);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x44);
    puVar6 = (undefined4 *)sub_main_00179000(iVar4,2,auStack_20);
    *(undefined4 * *)puVar6 = ((undefined4 *)data_005D9B84);
    iVar3 = sub_main_0017874C(puVar6 + 0x1c);
    iVar4 = iVar3 + -0x70;
    *(int *)(iVar3 + -8) = iVar2;
    *(undefined4 *)(iVar3 + -4) = uVar11;
    iStack_34 = ((int)data_005ABCE8);
    puVar6 = (undefined4 *)(((int)data_005ABCE8) + -0x268);
    *(undefined4 *)(iVar3 + -0x10) = 0x1000;
    *(undefined4 *)(iVar3 + -0xc) = 0;
    uStack_3c = *puVar6;
    uStack_38 = *(undefined4 *)(iStack_34 + -0x264);
    uStack_40 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(iVar4,&uStack_40);
  }
  piVar5 = (int *)(iVar4 + 4);
  *(int *)(iVar2 + 0x9c) = iVar4;
  do {
    bVar10 = (bool)((void)(piVar5), 1);
  } while (!bVar10);
  *piVar5 = *piVar5 + 1;
  iVar4 = sub_main_0017F058();
  if (iVar4 != 0) {
    uVar9 = *(undefined4 *)(iVar4 + 0xc);
  }
  sub_main_001739EC(uVar9,*(undefined4 *)(iVar2 + 0x9c),0);
  auStack_2c[0] = uVar1;
  sub_main_0017363C(auStack_2c);
  return 1;
}

