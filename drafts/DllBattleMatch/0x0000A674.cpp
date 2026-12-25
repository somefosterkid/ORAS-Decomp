//@flags: fpreg
//! DllBattleMatch:0x0000A674 sub_DllBattleMatch_0000A674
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
extern "C" int sub_DllBattleMatch_0000E74C(int param_1,int param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
//! DllBattleMatch:0x0000A674 sub_DllBattleMatch_0000A674
extern "C" bool sub_DllBattleMatch_0000A674(int param_1)
{
  int k14 = 1;
  int param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    **(undefined1 **)(param_1 + 0x1c) = 3;
    iVar1 = sub_DllBattleMatch_0000E74C(param_1,0xff);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    else {
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1_c + 0x5c),0x58,1);
      *(undefined4 *)(param_1_c + 0x38) = 2;
    }
  }
  else if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x5c);
      sub_DllBattleMatch_000005D4(uVar2);
      sub_DllBattleMatch_0000023C();
      iVar1 = sub_DllBattleMatch_000005DC();
      if (iVar1 == 4) {
        sub_DllBattleMatch_000001C4(uVar2,1);
        *(undefined4 *)(param_1 + 0x38) = 3;
      }
    }
    else if (iVar1 == 3) {
      *(undefined1 *)(param_1_c + 0x4a) = 7;
      if (*(char *)(param_1_c + 0x48) == '\0') {
        *(undefined1 *)(param_1_c + 0x48) = 0x12;
      }
      *(undefined1 *)(param_1_c + 0x3c) = k14;
    }
  }
  return *(char *)(param_1_c + 0x3c) == '\x01';
}

