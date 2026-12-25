//@flags: fpreg
//! DllBattleMatch:0x0000AC28 sub_DllBattleMatch_0000AC28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattleMatch_000005AC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" uint sub_DllBattleMatch_000009AC(...);
extern "C" uint sub_DllBattleMatch_000009B4(int);
extern "C" int sub_DllBattleMatch_000009BC(void);
extern "C" undefined4 sub_DllBattleMatch_000009C4(int);
extern "C" int sub_DllBattleMatch_000009CC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000009D4(void);
extern "C" int sub_DllBattleMatch_000009DC(int, int);
extern "C" int sub_DllBattleMatch_000009E4(int, int);
extern "C" int sub_DllBattleMatch_0000AE00(int param_1);
static bool sub_DllBattleMatch_0000AC28_body(int param_1, s32 k0) {
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    pcVar2 = *(char **)(param_1 + 0x1c);
    cVar1 = *pcVar2;
    bVar7 = cVar1 == '\x02';
    if (bVar7) {
      cVar1 = pcVar2[0x28];
    }
    if (!bVar7 || cVar1 != '\0') {
      bVar7 = *(char *)(param_1 + 0x29) != '\x01';
      cVar1 = '\x01';
      if (bVar7) {
        cVar1 = *(char *)(param_1 + 0x28);
      }
      if (bVar7 && cVar1 != '\0') {
        pcVar2 = (char *)(uint)(byte)pcVar2[0x38];
      }
      if ((bVar7 && cVar1 != '\0') && pcVar2 != (char *)0x1) {
        uVar3 = sub_DllBattleMatch_000009AC(*(undefined4 *)(param_1 + 0x18));
        uVar4 = sub_DllBattleMatch_000009B4(*(undefined4 *)(param_1 + 0x18));
        if (uVar3 < uVar4) {
          uVar3 = sub_DllBattleMatch_000009AC();
        }
        else {
          uVar3 = sub_DllBattleMatch_000009B4(*(undefined4 *)(param_1 + 0x18));
        }
        uVar4 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x1a);
        if (uVar4 <= uVar3) {
          *(undefined4 *)(param_1 + 0x38) = 1;
          break;
        }
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x29) = 0;
    *(undefined4 *)(param_1 + 0x38) = k0;
    break;
  case 1:
    uVar5 = sub_DllBattleMatch_000006C4();
    iVar6 = sub_DllBattleMatch_000009BC();
    if (iVar6 != 0) {
      uVar5 = sub_DllBattleMatch_000009C4(uVar5);
      sub_DllBattleMatch_000009CC(uVar5,param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x38) = 2;
      break;
    }
    { *(undefined4 *)(param_1 + 0x38) = 4; *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x29) = 2; break; }
  case 2:
    iVar6 = sub_DllBattleMatch_0000AE00(param_1);
    if (iVar6 == 0) {
      uVar5 = 3;
      *(undefined4 *)(param_1 + 0x38) = uVar5;
      break;
    }
    *(undefined4 *)(param_1 + 0x38) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x29) = 2;
    break;
  case 3:
    if (*(char *)(param_1 + 0x58) == '\x01') {
      *(undefined4 *)(param_1 + 0x38) = 4;
    }
    break;
  case 4:
    if (*(char *)(*(int *)(param_1 + 0x18) + 0xc) != '\x01') {
      uVar5 = sub_DllBattleMatch_000009D4();
      sub_DllBattleMatch_000009DC(uVar5,0x14);
      uVar5 = 5;
      { *(undefined4 *)(param_1 + 0x38) = uVar5; break; }
    }
    { *(undefined4 *)(param_1 + 0x38) = 6; break; }
  case 5:
    if (*(char *)(*(int *)(param_1 + 0x18) + 0xc) == '\x01') {
      *(undefined4 *)(param_1 + 0x38) = 6;
    }
    uVar5 = sub_DllBattleMatch_000009D4();
    iVar6 = sub_DllBattleMatch_000009E4(uVar5,0x14);
    if (iVar6 == 0) break;
    *(undefined4 *)(param_1 + 0x38) = 6;
    break;
  case 6:
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x1e;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  return *(char *)(param_1 + 0x3c) == '\x01';
}

extern "C" bool sub_DllBattleMatch_0000AC28(int param_1) {
    return sub_DllBattleMatch_0000AC28_body(param_1, 4);
}

