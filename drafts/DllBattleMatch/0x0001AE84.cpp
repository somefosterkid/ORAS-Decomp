//@flags: fpreg
//! DllBattleMatch:0x0001AE84 sub_DllBattleMatch_0001AE84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleMatch_0000057C(...);
extern "C" int sub_DllBattleMatch_000005BC(...);
extern "C" int sub_DllBattleMatch_00000A94(...);
extern "C" undefined4 sub_DllBattleMatch_00000C0C(...);
extern "C" int sub_DllBattleMatch_00000C14(...);
extern "C" int sub_DllBattleMatch_00000C1C(...);
extern "C" int sub_DllBattleMatch_00000C24(...);
extern "C" int sub_DllBattleMatch_00000C2C(...);
static void sub_DllBattleMatch_0001AE84_body(int param_1, undefined4 param_2, int param_3, u8 k0) {
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_11d8 [4];
  undefined1 auStack_11d4 [1396];
  undefined1 auStack_c60 [1560];
  undefined1 auStack_648 [1576];
  
  if (param_3 != 0) {
    uVar3 = sub_DllBattleMatch_00000C0C(*(undefined4 *)(param_1 + -0x3c));
    sub_DllBattleMatch_00000C14(uVar3,auStack_c60);
    sub_DllBattleMatch_00000C1C(auStack_11d8);
    sub_DllBattleMatch_00000A94(auStack_11d4,param_2,0x574);
    iVar4 = sub_DllBattleMatch_000005BC(auStack_11d8,*(undefined4 *)(param_1 + -0x48));
    sub_DllBattleMatch_00000C14(iVar4,auStack_648);
    if (iVar4 != 0) {
      sub_DllBattleMatch_0000057C(iVar4);
      _ZdlPv();
    }
    sub_DllBattleMatch_00000C24(auStack_11d8);
    if ((iVar4 = sub_DllBattleMatch_00000C2C(auStack_c60,auStack_648,0x618)) == 0) {
      cVar1 = *(char *)(param_1 + -0xc);
      uVar2 = 0x1c;
      goto joined_r0x0001af20;
    }
  }
  cVar1 = *(char *)(param_1 + -0xc);
  uVar2 = 0x1a;
joined_r0x0001af20:
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + -0xc) = uVar2;
  }
  *(undefined1 *)(param_1 + -0x18) = k0;
  *(undefined4 *)(param_1 + -0x1c) = 7;
  return;
}

extern "C" void sub_DllBattleMatch_0001AE84(int param_1,undefined4 param_2,int param_3) {
    sub_DllBattleMatch_0001AE84_body(param_1, param_2, param_3, 1);
}

