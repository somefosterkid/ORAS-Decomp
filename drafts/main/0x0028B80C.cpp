//! 0x0028B80C sub_main_0028B80C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_00205618(...);
extern "C" int sub_main_00205E28(int);
extern "C" void sub_main_00228764(...);
extern "C" int sub_main_0026CF40(int);
extern "C" int sub_main_0029F768(int);
extern int data_0028BA08;
extern int data_005D91F8;
extern "C" void sub_main_0028B80C(undefined4 *param_1)
{
  u8 iVar1;
  int *piVar2;
  undefined4 *puVar3;
  s8 uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined4 auStack_28 [4];
  
  *param_1 = data_0028BA08;
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_28,iVar1 + 0x58);
  piVar2 = (int *)param_1[0xae];
  if (piVar2 != (int *)0x0) {
    puVar5 = (uint *)(piVar2 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar9 = (bool)((void)(puVar5), 1);
    } while (!bVar9);
    *puVar5 = uVar4;
    bVar9 = uVar4 == 0;
    if (bVar9) {
      uVar4 = (uint)*(byte *)(piVar2 + 2);
    }
    if (bVar9 && uVar4 == 0) {
      *(undefined1 *)(piVar2 + 2) = 1;
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    param_1[0xae] = 0;
  }
  if (param_1[0x2e] != 0) {
    sub_main_00228764(*(undefined4 *)(*(int *)(*(int *)(param_1[0x68] + 4) + 0x18) + 0x18));
    param_1[0x2e] = 0;
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))((int *)param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))((int *)param_1[0x30]);
    param_1[0x30] = 0;
  }
  auStack_28[0] = data_005D91F8;
  sub_main_0017363C(auStack_28);
  iVar1 = sub_main_00205618(param_1 + 0x8d);
  iVar1 = sub_main_00205618(iVar1 + -0x74);
  piVar6 = *(int **)(iVar1 + -8);
  piVar2 = (int *)(iVar1 + -0x18);
  if (piVar6 != (int *)0x0) {
    piVar8 = (int *)*piVar6;
    while (piVar7 = piVar8, piVar7 != piVar6) {
      piVar8 = *(int **)(iVar1 + -8);
      if (piVar7 != *(int **)(iVar1 + -8)) {
        piVar8 = (int *)*piVar7;
        *(int **)piVar7[1] = piVar8;
        *(int *)(*piVar7 + 4) = piVar7[1];
        *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + -1;
        (**(code **)piVar7[2])(piVar7 + 2);
        *piVar7 = *(int *)(iVar1 + -0x14);
        *(int **)(iVar1 + -0x14) = piVar7;
      }
    }
    puVar3 = *(undefined4 **)(iVar1 + -8);
    *puVar3 = *(undefined4 *)(iVar1 + -0x14);
    *(undefined4 **)(iVar1 + -0x14) = puVar3;
    piVar6 = (int *)*piVar2;
    while (piVar6 != (int *)0x0) {
      *piVar2 = *piVar6;
      sub_main_00160F18(piVar6[2]);
      sub_main_00160F18(piVar6);
      piVar6 = (int *)*piVar2;
    }
    *(undefined4 *)(iVar1 + -0x14) = 0;
    *(undefined4 *)(iVar1 + -0x10) = 0;
    *(undefined4 *)(iVar1 + -0xc) = 0;
  }
  iVar1 = sub_main_00205E28(iVar1 + -0x80);
  iVar1 = sub_main_0026CF40(iVar1 + -0x78);
  iVar1 = sub_main_0026CF40(iVar1 + -0x88);
  sub_main_0029F768(iVar1 + -0x40);
  return;
}

