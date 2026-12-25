//! DllBattleMatch:0x00013F14 sub_DllBattleMatch_00013F14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_00000404(int, int);
extern "C" int sub_DllBattleMatch_000005CC(int, s32);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" int sub_DllBattleMatch_000007DC(int);
extern "C" int sub_DllBattleMatch_0000EB04(int param_1,uint param_2);
extern "C" int sub_DllBattleMatch_0001404C(int param_1);
static undefined4 sub_DllBattleMatch_00013F14_body(int param_1, s32 k0) {
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x38) == 0) &&
     (iVar1 = sub_DllBattleMatch_0000EB04(param_1,1000), iVar1 != 0)) {
    iVar1 = sub_DllBattleMatch_0001404C(param_1);
    if (iVar1 == 0) {
      iVar1 = **(int **)(*(int *)(param_1 + 4) + 0x1c);
      *(undefined1 *)(param_1 + 0x4a) = 7;
      iVar1 = sub_DllBattleMatch_00000404(iVar1 + 0x3994,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 == 0) {
        uVar2 = 4;
      }
      else {
        uVar2 = 5;
      }
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar1 + 0xd0) = k0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),k0);
      *(undefined1 *)(param_1 + 0x5c) = 1;
      sub_DllBattleMatch_000007DC(param_1 + 0x40);
    }
    else {
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0x1b;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    if (*(char *)(param_1 + 0x5c) == '\x01') {
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      sub_DllBattleMatch_000005D4(uVar3);
      sub_DllBattleMatch_0000023C();
      iVar1 = sub_DllBattleMatch_000005DC();
      if (iVar1 != 4) {
        return 0;
      }
      sub_DllBattleMatch_000001C4(uVar3,1);
    }
    return 1;
  }
  return 0;
}

extern "C" undefined4 sub_DllBattleMatch_00013F14(int param_1) {
    return sub_DllBattleMatch_00013F14_body(param_1, 0);
}

