//@flags: fpreg
//! 0x00241AB4 sub_main_00241AB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017991C(...);
extern "C" undefined4 sub_main_00192350(int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00510F30(int, int);
extern int data_00241A60;
extern "C" undefined4 sub_main_00241AB4(s32 unused, u8 *param_1, u8 *param_2, u8 *param_3)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar8 = *(int *)(param_2 + 0x18);
  iVar5 = *(int *)(param_3 + 0x18);
  uVar7 = 0;
  if ((uVar3 = (uint)*(byte *)(iVar6 + iVar8)) == 0) {
    *(int *)(param_3 + 0x10) = iVar2 + -1;
    sub_main_00300CDC(*(int *)(param_3 + 0xc) + iVar5,iVar6 + iVar8 + 1,
                      *(int *)(param_2 + 0x10) + -1);
  }
  else {
    bVar1 = false;
    if (uVar3 == 0xff) {
      sub_main_0017991C(param_3,data_00241A60 * iVar2 + iVar5);
    }
    else {
      uVar3 = iVar2 * uVar3;
      uVar4 = *(int *)(param_3 + 0x14) - iVar5;
      if (uVar4 <= uVar3 && uVar3 - uVar4 != 0) {
        sub_main_0017991C(param_3,iVar5 + uVar3 * 2);
      }
    }
    uVar3 = 0;
    while( true ) {
      sub_main_00192350(*(undefined4 *)(param_1_c + 0x120));
      *(int *)(*(int *)(param_1_c + 0x120) + 0x10) =
           *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x18);
      *(int *)(*(int *)(param_1_c + 0x120) + 0xc) = *(int *)(param_3 + 0xc) + *(int *)(param_3 + 0x18)
      ;
      *(undefined4 *)(*(int *)(param_1_c + 0x120) + 4) = *(undefined4 *)(param_2 + 0x10);
      iVar2 = *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18);
      **(int **)(param_1_c + 0x120) = iVar2;
      **(int **)(param_1_c + 0x120) = iVar2 + 1;
      *(int *)(*(int *)(param_1_c + 0x120) + 4) = *(int *)(*(int *)(param_1_c + 0x120) + 4) + -1;
      iVar2 = sub_main_00510F30(*(undefined4 *)(param_1_c + 0x120),4);
      if ((*(int *)(*(int *)(param_1_c + 0x120) + 0x10) != 0 || iVar2 != 0) && iVar2 != -5) break;
      sub_main_0017991C(param_3,*(int *)(param_3 + 0x14) * 2 - *(int *)(param_3 + 0x18));
      uVar3 = uVar3 + 1;
      if ((1 < uVar3) || (iVar2 != 0)) goto LAB_00241a0c;
    }
    bVar1 = true;
LAB_00241a0c:
    if (iVar2 == 1) {
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(*(int *)(param_1_c + 0x120) + 0x14);
    }
    else if (iVar2 == 0 && !bVar1) {
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
  }
  return uVar7;
}

