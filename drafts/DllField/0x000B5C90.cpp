//! DllField:0x000B5C90 sub_DllField_000B5C90
#include "types.h"
#include "DllField/Unk_DllField_00070654.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00000520(...);
extern "C" int sub_DllField_00000810(...);
extern "C" int * sub_DllField_00003B98(...);
extern "C" int * sub_DllField_00003CC8(...);
extern "C" uint sub_DllField_00070880(...);
extern "C" int sub_DllField_00070EEC(...);
//! DllField:0x000B5C90 sub_DllField_000B5C90
extern "C" void sub_DllField_000B5C90(byte *param_1)
{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  
  piVar2 = *(int **)(param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(param_1 + 0x1c));
  }
  uVar3 = sub_DllField_00070880(param_1);
  if (uVar3 == 0) {
    iVar9 = *(int *)(param_1 + 0x28);
    if (*(Unk_DllField_00070654 **)(param_1 + 0x54) != (Unk_DllField_00070654 *)0x0) {
      sub_DllField_00070EEC(*(Unk_DllField_00070654 **)(param_1 + 0x54),*(uint *)(param_1 + 0x58));
    }
    iVar4 = *(int *)(iVar9 + 0x1c);
    if (iVar4 == 1) {
      puVar5 = *(undefined4 **)(param_1 + 0x28);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      *(undefined1 *)puVar5 = 0;
      puVar5[1] = *(undefined4 *)(param_1 + 0x3c);
      puVar5[2] = *(undefined4 *)(param_1 + 0x40);
      puVar5[3] = *(undefined4 *)(param_1 + 0x2c);
      piVar2 = (int *)sub_DllField_00003B98(*(undefined4 *)(param_1 + 0x1c), puVar5);
      *(int **)(param_1 + 0x20) = piVar2;
      int * piVar2_t18 = piVar2;
      (**(code **)(*piVar2_t18 + 8))(piVar2_t18,*(undefined4 *)(param_1 + 0x1c));
      param_1[0x38] = 0;
      return;
    }
    if (iVar4 == 2) {
      sub_DllField_00000810(1);
      param_1[0x38] = 7;
      return;
    }
    if (iVar4 == 3) {
      uVar6 = *(undefined4 *)(iVar9 + 0x2c);
      uVar7 = *(undefined4 *)(iVar9 + 0x30);
      uVar8 = *(undefined4 *)(iVar9 + 0x34);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar9 + 0x28);
      *(undefined4 *)(param_1 + 100) = uVar6;
      *(undefined4 *)(param_1 + 0x68) = uVar7;
      *(undefined4 *)(param_1 + 0x6c) = uVar8;
      sub_DllField_00000810(1);
      iVar9 = *(int *)(param_1 + 0x28);
      sub_DllField_00000520(iVar9,0x58);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(param_1 + 0x50);
      *(undefined1 *)(iVar9 + 0x50) = 0xd;
      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1 + 0x44);
      uVar6 = *(undefined4 *)(param_1 + 0x60);
      uVar7 = *(undefined4 *)(param_1 + 100);
      uVar8 = *(undefined4 *)(param_1 + 0x68);
      uVar10 = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(iVar9 + 0x48) = 1;
      { int sb0 = iVar9 + 0x18; *(undefined4 *)(sb0 + 0x0) = uVar6;
      *(undefined4 *)(sb0 + 0x4) = uVar7;
      *(undefined4 *)(sb0 + 0x8) = uVar8;
      *(undefined4 *)(sb0 + 0xC) = uVar10; }
      *(uint *)(iVar9 + 0x4c) = (uint)param_1[0x5c];
      piVar2 = (int *)sub_DllField_00003CC8(*(undefined4 *)(param_1 + 0x1c),iVar9);
      *(int **)(param_1 + 0x20) = piVar2;
      (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
      bVar1 = 2;
    }
    else {
      if (iVar4 != 4) {
        return;
      }
      sub_DllField_00000330(0, 0, 0);
      bVar1 = 6;
    }
    param_1[0x38] = bVar1;
  }
  return;
}

