//! DllBattleMatch:0x000086DC sub_DllBattleMatch_000086DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int, int);
extern "C" int sub_DllBattleMatch_00000304(int, int, int);
extern "C" int sub_DllBattleMatch_0000030C(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
//! DllBattleMatch:0x000086DC sub_DllBattleMatch_000086DC
extern "C" undefined4 sub_DllBattleMatch_000086DC(u8 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x88) = 0;
  if (*(char *)(iVar1 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc4) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa4));
  iVar1 = *(int *)(param_1 + 0x5c);
  u8 iVar1_t61 = iVar1;
  sub_DllBattleMatch_00000304(*(undefined4 *)(iVar1_t61 + 0x10),0x107, -1);
  sub_DllBattleMatch_0000030C(*(undefined4 *)(iVar1 + 0x10),0x107,0x20000,0);
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
  return 1;
}

