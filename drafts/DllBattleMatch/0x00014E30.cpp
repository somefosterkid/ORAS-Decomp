//! DllBattleMatch:0x00014E30 sub_DllBattleMatch_00014E30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" undefined4 sub_DllBattleMatch_00000C34(void);
extern "C" uint sub_DllBattleMatch_00000C3C(...);
extern "C" void sub_DllBattleMatch_0000EB7C(int param_1,undefined4 param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern u32 * data_0001507C;
extern "C" undefined1 sub_DllBattleMatch_00014E30(u8 *param_1)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    return 1;
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    if (*(char *)(param_1 + 0x68) != '\0') {
      return 0;
    }
    *(undefined4 *)(param_1 + 100) = 0;
    uVar4 = sub_DllBattleMatch_00000C34();
    uVar2 = sub_DllBattleMatch_00000C3C(uVar4,0x11,*data_0001507C,0);
    if ((uVar2 & 0x80000000) != 0) {
      *(undefined4 *)(param_1 + 0x38) = 4;
    }
    *(undefined1 *)(param_1 + 0x68) = 1;
    break;
  case 1:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x59,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 2;
    break;
  case 2:
    uVar4 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar4);
    sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC();
    if (iVar3 != 4) break;
    sub_DllBattleMatch_000001C4(uVar4,1);
    uVar4 = 3;
    { *(undefined4 *)(param_1 + 0x38) = uVar4; break; }
  case 3:
    if (*(char *)(param_1 + 0x69) == '\0') {
      *(undefined1 *)(param_1 + 0x4a) = 3;
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 4;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      return 1;
    }
    sub_DllBattleMatch_0000EB7C(*(undefined4 *)(param_1 + 0x5c),0x57);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
    uVar4 = 8;
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    break;
  case 4:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 6;
    break;
  case 5:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x5a,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 6;
    break;
  case 6:
    uVar4 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar4);
    sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC();
    if (iVar3 == 4) {
      sub_DllBattleMatch_000001C4(uVar4,1);
      cVar1 = *(char *)(param_1 + 0x48);
      { if (cVar1 == '\0') { *(undefined1 *)(param_1 + 0x48) = 1; } *(undefined1 *)(param_1 + 0x3c) = 1; *(undefined1 *)(param_1 + 0x4a) = 7; return 1; }
    }
    break;
  case 7:
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
    cVar1 = *(char *)(param_1 + 0x48);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    return 1;
  }
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    return 0;
  }
  return 1;
}

