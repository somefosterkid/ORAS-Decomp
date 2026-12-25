//! 0x0024035C sub_main_0024035C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_0017E7D8(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018DEB0(...);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_0024055C(...);
extern int data_0024050C;
extern "C" undefined4 sub_main_0024035C(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4,byte param_5, u8 *param_6)
{
  u8 *param_1_c = param_1;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  char cStack_44;
  int iStack_40;
  byte abStack_3c [8];
  u8 *iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (*(char *)(param_1_c + 0x2e8) != '\0') {
    return 0;
  }
  bVar1 = (byte)param_4 | (byte)(param_3 << 4);
  abStack_3c[0] = bVar1;
  iStack_34 = param_1_c;
  uStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  iVar2 = data_0024050C;
  iVar3 = sub_main_0018DEB0(param_1_c + 0xa4,abStack_3c);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (*(char *)(data_0024050C + 0x11) == '\0') {
    iVar4 = sub_main_0017F058(iVar3, param_2);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
    }
    iVar3 = iVar3 + 0x58;
  }
  else {
    iVar4 = sub_main_0017F058(iVar3, param_2);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
    }
    iVar3 = iVar3 + 0x88;
  }
  sub_main_0017E9BC(iVar3, param_2, param_3);
  iVar4 = sub_main_0024055C(param_1_c,uStack_30);
  if (iVar4 == 0) {
    sub_main_0017EA10(iVar3);
    return 0;
  }
  if (*(int *)(param_1_c + 0xbc) != 0) {
    sub_main_001784F0(auStack_a8);
    sub_main_00204B90(auStack_a8,param_6 + 0xdc);
    iStack_40 = (**(code **)(**(int **)(param_1_c + 0xbc) + 8))
                          (*(int **)(param_1_c + 0xbc),auStack_a8,uStack_30);
    if (cStack_44 == '\0') {
      sub_main_0017E7D8(auStack_a8);
    }
    uVar5 = *(undefined4 *)(iStack_a4 + 8);
    *(undefined4 *)(param_6 + 0xe0) = *(undefined4 *)(iStack_a4 + 4);
    *(undefined4 *)(param_6 + 0xe4) = uVar5;
    CopyBlockTo<u32, 5>((u32 *) &*(undefined4 *)(param_6 + 0xe8), (const u32 *) &*(undefined4 *)(iStack_a4 + 0xc));
    sub_main_00205618(auStack_a8);
    if (iStack_40 != 0) goto LAB_00240298;
  }
  uVar5 = *(undefined4 *)(iVar2 + 0x1e4);
  *(undefined4 *)(param_6 + 0x100) = *(undefined4 *)(iVar2 + 0x1e0);
  *(undefined4 *)(param_6 + 0x104) = uVar5;
  abStack_3c[0] = param_5 | (byte)(param_3 << 4);
  *(byte *)(param_6 + 0x25) = bVar1;
  *(byte *)(param_6 + 0x26) = abStack_3c[0];
  *(short *)(param_6 + 0x86) = (short)uStack_30;
  (**(code **)(**(int **)(param_1_c + 500) + 0xc))(*(int **)(param_1_c + 500),param_6,1);
LAB_00240298:
  sub_main_0017EA10(iVar3);
  return 1;
}

