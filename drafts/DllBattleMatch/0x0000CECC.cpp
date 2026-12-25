//! DllBattleMatch:0x0000CECC sub_DllBattleMatch_0000CECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_00000314(...);
static void sub_DllBattleMatch_0000CECC_body(u8 *param_1, s32 k0) {
  undefined4 uVar1;
  
  sub_DllBattleMatch_00000314(*(undefined4 *)(param_1 + 0x5c),1,k0, k0);
  sub_DllBattleMatch_00000314(*(undefined4 *)(param_1 + 0x5c),1,0x9b,k0);
  sub_DllBattleMatch_00000314(*(undefined4 *)(param_1 + 0x5c),1,0xa6,k0);
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,1,0xb2,k0);
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,1,0x104,k0);
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,1,0x102,k0);
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,1,0xae,k0);
  return;
}

extern "C" void sub_DllBattleMatch_0000CECC(u8 *param_1) {
    sub_DllBattleMatch_0000CECC_body(param_1, 0);
}

