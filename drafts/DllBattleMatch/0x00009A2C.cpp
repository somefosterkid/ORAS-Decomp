//@flags: fpreg
//! DllBattleMatch:0x00009A2C sub_DllBattleMatch_00009A2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined4 sub_DllBattleMatch_000002CC(int);
extern "C" int sub_DllBattleMatch_0000031C(int, s32);
extern "C" int sub_DllBattleMatch_00000324(int, s32, int, int, int);
extern "C" int sub_DllBattleMatch_00000904(...);
extern "C" void sub_DllBattleMatch_000043D8(...);
extern "C" void sub_DllBattleMatch_00004524(int, int);
extern "C" void sub_DllBattleMatch_0000F3B0(int, int, s32);
static bool sub_DllBattleMatch_00009A2C_body(u8 *param_1, s32 k0) {
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  switch ((*(int *)(param_1 + 0x38))) {
  case 0:
      {
    iVar6 = *(int *)(param_1 + 0x5c);
    uVar5 = *(undefined4 *)(param_1 + 4);
    if ((*(int *)(iVar6 + 0x84)) == 0) {
      iVar4 = sub_DllBattleMatch_000001E4(0x24,*(undefined4 *)(*(int *)(iVar6 + 0x74) + 4));
      uVar1 = k0;
      if (iVar4 != 0) {
        uVar5 = sub_DllBattleMatch_000002CC(uVar5);
        uVar1 = sub_DllBattleMatch_00000904
                          (iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x74) + 4),
                           *(undefined4 *)(*(int *)(iVar6 + 0x74) + 8),0xc,uVar5,k0);
      }
      *(undefined4 *)(iVar6 + 0x84) = uVar1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    iVar6 = *piVar2;
    sub_DllBattleMatch_000043D8(*(undefined4 *)(param_1 + 0x5c),piVar2[5], k0);
    sub_DllBattleMatch_00004524(*(undefined4 *)(param_1 + 0x5c),iVar6 + 0x3994);
    *(undefined4 *)(param_1 + 0x38) = 1;
      }
      break;
  case 1:
      break;
  default:
      goto LAB_00009b50;
  }
  iVar6 = *(int *)(param_1 + 0x5c);
  if ((*(int *)(iVar6 + 0x84)) != 0) {
    iVar4 = k0;
    do {
      piVar2 = *(int **)(iVar6 + 0x84);
      iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,iVar4);
      if (iVar3 == 0) goto LAB_00009b50;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xc);
  }
  sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x58),*(undefined1 *)(param_1 + 0x60), k0);
  iVar6 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar6 + 0x7c) = 1;
  sub_DllBattleMatch_0000031C(*(undefined4 *)(iVar6 + 0x5c),k0);
  sub_DllBattleMatch_00000324(*(undefined4 *)(iVar6 + 0x5c),k0,1,1,1);
  *(undefined4 *)(param_1 + 0x38) = 2;
LAB_00009b50:
  return (*(char *)(param_1 + 0x3c)) == '\x01';
}

extern "C" bool sub_DllBattleMatch_00009A2C(u8 *param_1) {
    return sub_DllBattleMatch_00009A2C_body(param_1, 0);
}

