//@flags: fpreg
//! DllBattleMatch:0x00018588 sub_DllBattleMatch_00018588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleMatch_0001D018[];
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000005CC(int, int, int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(s32);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" int sub_DllBattleMatch_000006EC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(int);
extern "C" int sub_DllBattleMatch_00000704(int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_00000D74(...);
extern "C" int sub_DllBattleMatch_00000D7C(int, int);
extern "C" int sub_DllBattleMatch_0000EB04(int param_1,uint param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_DllBattleMatch_00018588(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 5;
    if (**(char **)(param_1 + 0x1c) == '\x03') {
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 0x21;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x48);
      if ((*(char **)(param_1 + 0x1c))[0x39] == '\0') {
        uVar2 = 0xc;
      }
      else {
        uVar2 = 0xd;
      }
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x48) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  uVar5 = 3;
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    uVar5 = sub_DllBattleMatch_000006C4();
    uVar4 = sub_DllBattleMatch_000006F4(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
    uVar5 = sub_DllBattleMatch_000006FC(uVar5);
    iVar3 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),uVar5,uVar4);
    sub_DllBattleMatch_000006EC(*(undefined4 *)(param_1 + 100),param_1 + 0x54);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      break;
    }
    *(undefined4 *)(param_1 + 0x38) = 4;
    break;
  case 1:
    iVar3 = sub_DllBattleMatch_00000D74(**(int **)(param_1 + 8) + 0x1fde0);
    uVar5 = 2;
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x60) = 1;
    }
    else {
      if (**(char **)(param_1 + 0x1c) == '\x03') {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      iVar3 = sub_DllBattleMatch_00000D7C(*(undefined4 *)(param_1 + 100),uVar4);
      if (iVar3 == 0) { *(undefined4 *)(param_1 + 0x38) = 4; break; }
    }
    { *(undefined4 *)(param_1 + 0x38) = uVar5; break; }
  case 2:
    if ((*(char *)(param_1 + 0x60) != '\x01') ||
       (iVar3 = sub_DllBattleMatch_0000EB04(param_1,1000), iVar3 == 0)) break;
    sub_DllBattleMatch_0000ED6C
              (*(undefined4 *)(param_1 + 0x58),
               *(undefined4 *)(data_DllBattleMatch_0001D018 + ((uint)*(byte *)(param_1 + 0x61) * 4)),1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0, 0);
    *(undefined4 *)(param_1 + 0x38) = uVar5;
    break;
  case 4:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0, 0);
    *(undefined4 *)(param_1 + 0x38) = 3;
    break;
  case 3:
    uVar5 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_000005D4(uVar5);
    s32 afret0 = sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC(afret0);
    if (iVar3 == 4) {
      sub_DllBattleMatch_000001C4(uVar5,1);
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined1 *)(param_1 + 0x4a) = 7;
      *(undefined4 *)(param_1 + 0x38) = 5;
    }
    break;
  }
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    if ((*(char *)(param_1 + 0x60) == '\0') &&
       (iVar3 = sub_DllBattleMatch_0000EB04(param_1,1000), iVar3 == 0)) {
      return 0;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

