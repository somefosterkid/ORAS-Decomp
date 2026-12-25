//! DllBattleMatch:0x000060AC sub_DllBattleMatch_000060AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int);
extern "C" int sub_DllBattleMatch_00000724(int, int, int, int, int, int);
extern "C" void sub_DllBattleMatch_00006254(u8 *);
extern "C" void sub_DllBattleMatch_000065BC(u8 *);
extern "C" void sub_DllBattleMatch_000067A0(u8 *);
extern "C" void sub_DllBattleMatch_00006988(u8 *);
extern "C" void sub_DllBattleMatch_00006B1C(u8 *);
extern "C" bool sub_DllBattleMatch_000060AC(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0xe;
  }
  switch(*(undefined4 *)(param_1 + 0x60)) {
  case 0:
  case 6:
    sub_DllBattleMatch_00006254(param_1);
    break;
  case 1:
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar5 == 9) {
      *(undefined4 *)(param_1 + 0x38) = 0xe;
    }
    else if (iVar5 < 10) {
      bVar7 = iVar5 == 0;
      if (bVar7) {
        iVar5 = 6;
        *(undefined4 *)(param_1 + 0x38) = 6;
      }
      if (bVar7 || iVar5 == 6) {
        if (*(char *)(*(int *)(param_1 + 0x70) + 9) == '\0') {
          sub_DllBattleMatch_000001BC(0,0);
        }
        puVar3 = *(uint **)(param_1 + 0x70);
        uVar2 = 1 << (sbyte)puVar3[2];
        uVar1 = (int)uVar2 >> 0x1f;
        *puVar3 = uVar2 | *puVar3;
        puVar3[1] = puVar3[1] | uVar1;
        bVar4 = (*(char *)&puVar3[2]) + 1;
        *(byte *)(puVar3 + 2) = bVar4;
        if (0x3f < bVar4) {
          *(undefined1 *)(puVar3 + 2) = 0;
        }
        iVar5 = sub_DllBattleMatch_00000724
                          (*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x70),0x10,
                           uVar1,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
        if (iVar5 == 0) {
          uVar6 = 0xc;
        }
        else {
          uVar6 = 8;
        }
        *(undefined4 *)(param_1 + 0x38) = uVar6;
      }
    }
    else {
      bVar7 = iVar5 == 0xc;
      if (bVar7) {
        iVar5 = 9;
        *(undefined4 *)(param_1 + 0x38) = 9;
      }
      if ((!bVar7 && iVar5 != 0xd) && (iVar5 == 0xe)) {
        if (*(char *)(param_1 + 0x48) == '\0') {
          *(undefined1 *)(param_1 + 0x48) = 9;
        }
        *(undefined1 *)(param_1 + 0x3c) = 1;
      }
    }
    break;
  case 2:
    sub_DllBattleMatch_000065BC(param_1);
    break;
  case 3:
    sub_DllBattleMatch_000067A0(param_1);
    break;
  case 4:
    sub_DllBattleMatch_00006B1C(param_1);
    break;
  case 5:
    sub_DllBattleMatch_00006988(param_1);
  }
  return *(char *)(param_1 + 0x3c) == '\x01';
}

