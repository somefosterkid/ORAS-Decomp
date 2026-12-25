//! DllBattleMatch:0x00002934 sub_DllBattleMatch_00002934
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(void);
extern "C" int sub_DllBattleMatch_000003E4(int, int);
extern "C" int sub_DllBattleMatch_0000F410(u8 *, char, int);
static undefined4 sub_DllBattleMatch_00002934_body(u8 *param_1, undefined4 param_2, uint param_3, u8 k0) {
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x21);
  if (cVar1 == '\0') {
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3);
  }
  else {
    if (cVar1 == '\x01') {
      uVar6 = *(uint *)(param_1 + 0x10);
      if (uVar6 != 0) {
        param_3 = (uint)*(byte *)(param_1 + 0x20);
      }
      if (uVar6 != 0 && param_3 != 0x2c) {
        if (*(char *)((int)piVar3 + 0x4b) == '\0') {
          bVar7 = *(char *)(uVar6 + 0xc) != '\x01';
          if (bVar7) {
            uVar6 = (uint)*(byte *)(uVar6 + 0xd);
          }
          if (bVar7 && uVar6 != 1) goto LAB_000029fc;
          cVar1 = (char)piVar3[0x12];
        }
        else {
          if ((*(char *)((int)piVar3 + 0x4b) != '\x01') || (*(char *)(uVar6 + 0xd) != '\x01'))
          goto LAB_000029fc;
          cVar1 = (char)piVar3[0x12];
        }
        if (cVar1 == '\0') {
          *(undefined1 *)(piVar3 + 0x12) = 0x2c;
        }
        *(undefined1 *)(piVar3 + 0xf) = k0;
      }
LAB_000029fc:
      iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c));
      if (iVar4 != 1) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x21) = 2;
      return 0;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
    if ((char)piVar3[0x14] != '\0') {
      iVar4 = sub_DllBattleMatch_000003D4(piVar3[2]);
      if (iVar4 == 0) {
        *(undefined1 *)(piVar3 + 0x14) = 0;
        uVar5 = sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_000003E4(uVar5,0);
        return 0;
      }
      if (iVar4 == 1) {
        return 0;
      }
      *(undefined1 *)(piVar3 + 0x14) = 0;
      return 0;
    }
    iVar4 = (**(code **)(*piVar3 + 0x10))(piVar3);
    if (iVar4 != 1) {
      return 0;
    }
    piVar3 = *(int **)(param_1 + 0x1c);
    cVar1 = (char)piVar3[0x12];
    if (cVar1 == '/') {
      return 1;
    }
    if (cVar1 == '-' || cVar1 == '.') {
      return 1;
    }
    if (cVar1 == '0' || cVar1 == '1') {
      return 1;
    }
    uVar2 = *(undefined1 *)((int)piVar3 + 0x4a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    sub_DllBattleMatch_0000F410(param_1,cVar1,uVar2);
    *(undefined1 *)(param_1 + 0x21) = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c));
  }
  if (iVar4 == 1) {
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x4a) = 0;
    *(undefined1 *)(param_1 + 0x21) = k0;
  }
  return 0;
}

extern "C" undefined4 sub_DllBattleMatch_00002934(u8 *param_1,undefined4 param_2,uint param_3) {
    return sub_DllBattleMatch_00002934_body(param_1, param_2, param_3, 1);
}

