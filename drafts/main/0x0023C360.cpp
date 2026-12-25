//! 0x0023C360 sub_main_0023C360
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00241194(undefined4 *param_1);
extern int data_006124EE;
extern u32 data_0023C49C;
extern int data_00669D20;
extern int data_0029F77C;
extern "C" void sub_main_0023C360(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  *param_1 = ((int)&data_006124EE);
  iVar4 = data_00669D20;
  if (data_0023C49C == '\0') {
    iVar2 = sub_main_00171F48();
    iVar1 = data_00669D20;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(iVar4 + 0xc);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar2 * 4);
    }
    if ((undefined4 *)*puVar3 == param_1) {
      iVar4 = sub_main_00171F48();
      if (iVar4 == 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(*(int *)(iVar1 + 8) + iVar4 * 4) = 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  iVar4 = sub_main_00241194(param_1 + 0x19);
  piVar7 = *(int **)(iVar4 + -8);
  piVar8 = (int *)(iVar4 + -0x18);
  if (piVar7 != (int *)0x0) {
    piVar6 = (int *)*piVar7;
    while (piVar5 = piVar6, piVar5 != piVar7) {
      piVar6 = *(int **)(iVar4 + -8);
      if (piVar5 != *(int **)(iVar4 + -8)) {
        piVar6 = (int *)*piVar5;
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *(int *)(iVar4 + -4) = *(int *)(iVar4 + -4) + -1;
        *piVar5 = *(int *)(iVar4 + -0x14);
        *(int **)(iVar4 + -0x14) = piVar5;
      }
    }
    puVar3 = *(undefined4 **)(iVar4 + -8);
    *puVar3 = *(undefined4 *)(iVar4 + -0x14);
    *(undefined4 **)(iVar4 + -0x14) = puVar3;
    piVar7 = (int *)*piVar8;
    while (piVar7 != (int *)0x0) {
      *piVar8 = *piVar7;
      sub_main_00160F18(piVar7[2]);
      sub_main_00160F18(piVar7);
      piVar7 = (int *)*piVar8;
    }
    *(undefined4 *)(iVar4 + -0x14) = 0;
    *(undefined4 *)(iVar4 + -0x10) = 0;
    *(undefined4 *)(iVar4 + -0xc) = 0;
  }
  iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x28);
  *(undefined4 *)(iVar4 + -0x3c) = data_0029F77C;
  *(undefined4 *)(iVar4 + -0x38) = 0;
  return;
}

