//! 0x001352D0 sub_main_001352D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00145DBC(...);
extern "C" uint sub_main_00145DCC(...);
extern "C" sbyte sub_main_0014A23C(...);
extern "C" int sub_main_0014A280(...);
extern "C" void sub_main_0014AF9C(...);
extern "C" int sub_main_00152B40(...);
extern int data_00134E60;
extern "C" undefined4 sub_main_001352D0(u8 *param_1,undefined4 *param_2)
{
  u8 *param_1_c = param_1;
  sbyte sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 auStack_68 [7];
  int auStack_4c [8];
  
  uVar9 = *param_2;
  uVar7 = param_2[5];
  uVar8 = param_2[4];
  uVar10 = param_2[2];
  uVar11 = param_2[3];
  uVar12 = ((ulonglong)(param_2[8]) << 32 | (ulonglong)(u32)(param_2[1]));
  sVar1 = sub_main_0014A23C();
  if (sVar1 != 0) {
    if (uVar7 != 0) {
      uVar2 = sub_main_00145DCC();
      uVar3 = sub_main_00145DBC();
      if ((uVar8 < uVar2) || (uVar3 + uVar2 < uVar8 + uVar7)) goto LAB_00134d9c;
  }
    auStack_68[0] = (undefined4)((ulonglong)uVar12 >> 0x14);
    iVar4 = sub_main_0014A280(param_1_c,uVar9,uVar10,uVar11);
    uVar10 = (undefined4)uVar12;
    if (iVar4 != 0) {
      iVar5 = sub_main_00152B40(uVar9,auStack_4c);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = auStack_4c[4];
      }
      if ((uint)(iVar4 * 0xa000) < uVar7 || iVar4 * 0xa000 - uVar7 == 0) {
        iVar4 = sub_main_00152B40(uVar9,auStack_68);
        uVar9 = 0;
        if (iVar4 != 0) {
          uVar9 = auStack_68[4];
        }
        sub_main_0014AF9C(param_1_c + 0xd8,uVar8,uVar7,uVar9);
        *(u8 * *)(param_1_c + 0xf0) = param_1_c + 0xf4;
        uVar9 = 1;
        *(undefined4 *)(param_1_c + 0x110) = uVar10;
        goto LAB_00134de0;
      }
    }
  }
LAB_00134d9c:
  uVar9 = 0;
LAB_00134de0:
  uVar10 = uVar9;
  if (param_2[6] != 0) {
    iVar4 = sub_main_00152B40(*param_2,auStack_68);
    uVar10 = 0;
    if (iVar4 != 0) {
      iVar5 = ((uint)(param_2[7]) % (uint)(auStack_68[2]));
      { u8 *sb0 = param_1_c + 0xD0; piVar6 = *(int **)(sb0 + 0x0);
      uVar10 = uVar9;
      iVar4 = param_2[6];
      if (piVar6 != (int *)(sb0 + 0x0)) {
        do {
          *(int *)(data_00134E60 + (int)piVar6) = iVar4;
          piVar6[0xad0] = iVar5;
          piVar6 = (int *)*piVar6;
          iVar4 = iVar4 + iVar5;
        } while (piVar6 != (int *)(sb0 + 0x0));
      } }
    }
  }
  return uVar10;
}

