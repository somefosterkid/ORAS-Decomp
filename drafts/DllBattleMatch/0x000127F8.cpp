//@flags: fpreg
//! DllBattleMatch:0x000127F8 sub_DllBattleMatch_000127F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_0000067C(...);
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_000006D4(...);
extern "C" int sub_DllBattleMatch_000006DC(...);
extern "C" int sub_DllBattleMatch_00000B7C(...);
extern "C" int sub_DllBattleMatch_0000EB04(int param_1,uint param_2);
extern undefined4 data_00012970;
extern "C" undefined4 sub_DllBattleMatch_000127F8(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 5;
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0xe;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    sub_DllBattleMatch_000006C4();
    uVar2 = sub_DllBattleMatch_000006D4();
    iVar1 = sub_DllBattleMatch_000006DC(*(undefined4 *)(param_1 + 0x68),uVar2,0, 0);
    if (iVar1 != 0) {
      sub_DllBattleMatch_0000067C(*(undefined4 *)(param_1 + 0x68),param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    break;
  case 1:
    uStack_20 = data_00012970;
    uStack_1c = 0;
    uStack_18 = 100;
    iVar1 = sub_DllBattleMatch_00000B7C(*(undefined4 *)(param_1 + 0x68),1,&uStack_20, 0);
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 2;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    break;
  case 3:
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar2);
    sub_DllBattleMatch_0000023C();
    iVar1 = sub_DllBattleMatch_000005DC();
    if (iVar1 == 4) {
      sub_DllBattleMatch_000001C4(uVar2,1);
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined1 *)(param_1 + 0x4a) = 7;
      *(undefined4 *)(param_1 + 0x38) = 5;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    break;
  case 2:
    break;
  }
  if ((*(char *)(param_1 + 0x3c) == '\x01') &&
     (iVar1 = sub_DllBattleMatch_0000EB04(param_1,1000), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

