//@flags: O2
//! DllBattleMatch:0x0000B734 sub_DllBattleMatch_0000B734
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int, int);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" int sub_DllBattleMatch_000009C4(void);
extern "C" int sub_DllBattleMatch_00000A54(void);
extern "C" int sub_DllBattleMatch_00000A5C(int);
extern "C" int sub_DllBattleMatch_00000A64(int, u8 *);
extern "C" int sub_DllBattleMatch_00000A6C(int);
//! DllBattleMatch:0x0000B734 sub_DllBattleMatch_0000B734
extern "C" undefined4 sub_DllBattleMatch_0000B734(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  s16 iVar3;
  
  uVar1 = sub_DllBattleMatch_000006C4();
  iVar2 = sub_DllBattleMatch_000009C4();
  if (iVar2 != 0) {
    iVar3 = sub_DllBattleMatch_00000A54();
    if (iVar3 != 0) {
      sub_DllBattleMatch_00000A5C(iVar2);
      return 0;
    }
    int iVar2_t13 = iVar2;
    sub_DllBattleMatch_00000A64(iVar2_t13,param_1 + 0x54);
  }
  sub_DllBattleMatch_00000A6C(uVar1);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar2 + 0xc4) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar2 + 0xa8));
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar2 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),0);
  return 1;
}

