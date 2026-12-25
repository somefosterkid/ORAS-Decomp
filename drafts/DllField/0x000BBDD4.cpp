//! DllField:0x000BBDD4 sub_DllField_000BBDD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(int, int, int);
extern "C" int sub_DllField_00000520(int, int);
extern "C" int sub_DllField_000005E8(int, byte *);
extern "C" int sub_DllField_000007E8(void);
extern "C" int sub_DllField_00000880(void);
extern "C" int *sub_DllField_00003B98(int);
extern "C" int *sub_DllField_00003C78(int);
extern "C" int *sub_DllField_00003CC8(int, int);
extern "C" int sub_DllField_000051D0(...);
extern "C" uint sub_DllField_00070880(byte *);
extern "C" void sub_DllField_000BC15C(byte *);
extern "C" undefined4 sub_DllField_000BBDD4(byte *param_1)
{
  byte *param_1_c = param_1;
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  switch(param_1_c[0x38]) {
  case 0:
    sub_DllField_000BC15C(param_1_c);
    return 0;
  case 1:
    uVar3 = sub_DllField_00070880(param_1_c);
    if (uVar3 != 0) {
      return 0;
    }
    cVar1 = *(char *)(*(int *)(param_1_c + 0x28) + 0x10);
    if (cVar1 == '\x01') {
      param_1_c[0x5c] = *(byte *)(*(int *)(param_1_c + 0x28) + 0x11);
      iVar5 = *(int *)(param_1_c + 0x28);
      sub_DllField_00000520(iVar5,0x58);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1_c + 0x2c);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_1_c + 0x4c);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1_c + 0x50);
      *(undefined1 *)(iVar5 + 0x50) = 0xd;
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1_c + 0x44);
      uVar6 = *(undefined4 *)(param_1_c + 0x60);
      uVar8 = *(undefined4 *)(param_1_c + 100);
      uVar9 = *(undefined4 *)(param_1_c + 0x68);
      uVar10 = *(undefined4 *)(param_1_c + 0x6c);
      *(undefined4 *)(iVar5 + 0x48) = 1;
      *(undefined4 *)(iVar5 + 0x18) = uVar6;
      *(undefined4 *)(iVar5 + 0x1c) = uVar8;
      *(undefined4 *)(iVar5 + 0x20) = uVar9;
      *(undefined4 *)(iVar5 + 0x24) = uVar10;
      *(uint *)(iVar5 + 0x4c) = (uint)param_1_c[0x5c];
      piVar4 = (int *)sub_DllField_00003CC8(*(undefined4 *)(param_1_c + 0x1c),iVar5);
      *(int **)(param_1_c + 0x20) = piVar4;
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1_c + 0x1c));
      bVar2 = 2;
      break;
    }
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') goto LAB_000bbdb8;
      bVar2 = 9;
      break;
    }
    goto code_r0x000bbfa4;
  case 2:
    uVar3 = sub_DllField_00070880(param_1_c);
    if (uVar3 != 0) {
      return 0;
    }
    puVar7 = *(undefined4 **)(param_1_c + 0x28);
    if (*(char *)(puVar7 + 0x15) != '\x01') {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      *(undefined1 *)puVar7 = 1;
      puVar7[1] = *(undefined4 *)(param_1_c + 0x3c);
      puVar7[2] = *(undefined4 *)(param_1_c + 0x40);
      puVar7[3] = *(undefined4 *)(param_1_c + 0x2c);
      piVar4 = (int *)sub_DllField_00003B98(*(undefined4 *)(param_1_c + 0x1c));
      *(int **)(param_1_c + 0x20) = piVar4;
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1_c + 0x1c));
      param_1_c[0x38] = 1;
      return 0;
    }
    bVar2 = 6;
    break;
  case 3:
    uVar3 = sub_DllField_00070880(param_1_c);
    if (uVar3 != 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1_c + 0x28);
    if (*(char *)(iVar5 + 0x54) == '\x01') {
      bVar2 = 5;
    }
    else {
      sub_DllField_00000520(iVar5,0x58);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1_c + 0x2c);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_1_c + 0x4c);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1_c + 0x50);
      *(undefined1 *)(iVar5 + 0x50) = 0xe;
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1_c + 0x44);
      uVar6 = *(undefined4 *)(param_1_c + 0x60);
      uVar8 = *(undefined4 *)(param_1_c + 100);
      uVar9 = *(undefined4 *)(param_1_c + 0x68);
      uVar10 = *(undefined4 *)(param_1_c + 0x6c);
      *(undefined4 *)(iVar5 + 0x48) = 1;
      *(undefined4 *)(iVar5 + 0x18) = uVar6;
      *(undefined4 *)(iVar5 + 0x1c) = uVar8;
      *(undefined4 *)(iVar5 + 0x20) = uVar9;
      *(undefined4 *)(iVar5 + 0x24) = uVar10;
      *(uint *)(iVar5 + 0x4c) = (uint)param_1_c[0x5c];
      piVar4 = (int *)sub_DllField_00003CC8(*(undefined4 *)(param_1_c + 0x1c),iVar5);
      *(int **)(param_1_c + 0x20) = piVar4;
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1_c + 0x1c));
      bVar2 = 0;
    }
    break;
  case 4:
    uVar3 = sub_DllField_00070880(param_1_c);
    if (uVar3 != 0) {
      return 0;
    }
code_r0x000bbfa4:
    bVar2 = 8;
    break;
  case 5:
    return 0x62;
  case 6:
    iVar5 = sub_DllField_000007E8();
    uVar6 = ((undefined4)0x14F);
    if (iVar5 != 0) {
      sub_DllField_000051D0(*(undefined4 *)(param_1_c + 0x3c),param_1_c[0x5c],param_1_c + 0x60);
      return 99;
    }
    puVar7 = *(undefined4 **)(param_1_c + 0x28);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    *puVar7 = *(undefined4 *)(param_1_c + 0x44);
    puVar7[1] = *(undefined4 *)(param_1_c + 0x2c);
    puVar7[2] = *(undefined4 *)(param_1_c + 0x4c);
    puVar7[3] = *(undefined4 *)(param_1_c + 0x50);
    *(undefined1 *)(puVar7 + 4) = 3;
    puVar7[10] = uVar6;
    *(undefined1 *)(puVar7 + 0xb) = 0;
    *(undefined1 *)((int)puVar7 + 0x2d) = 0;
    *(undefined1 *)((int)puVar7 + 0x2e) = 0;
    piVar4 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1_c + 0x1c));
    *(int **)(param_1_c + 0x20) = piVar4;
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1_c + 0x1c));
    bVar2 = 4;
    break;
  case 7:
    return 100;
  case 8:
    return 0x65;
  case 9:
    iVar5 = sub_DllField_000005E8(*(undefined4 *)(param_1_c + 0x48),param_1_c + 0x60);
    if (iVar5 != 0) {
      sub_DllField_00000880();
    }
    return 0x66;
  default:
LAB_000bbdb8:
    sub_DllField_00000330(0, 0, 0);
    return 0;
  }
  param_1_c[0x38] = bVar2;
  return 0;
}

