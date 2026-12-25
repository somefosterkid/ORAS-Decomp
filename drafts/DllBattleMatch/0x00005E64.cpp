//@flags: fpreg
//! DllBattleMatch:0x00005E64 sub_DllBattleMatch_00005E64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_0000039C(int, int);
extern "C" int sub_DllBattleMatch_000003A4(...);
extern "C" int sub_DllBattleMatch_0000F068(int param_1);
extern "C" undefined4 sub_DllBattleMatch_00005E64(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  s8 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar3 + 0x8c) != 0) {
    iVar1 = sub_DllBattleMatch_0000039C(*(undefined4 *)(iVar3 + 0x78), *(undefined4 *)(iVar3 + 0x8c));
    if (iVar1 == 0) {
      return 0;
    }
    sub_DllBattleMatch_000003A4(*(undefined4 *)(iVar3 + 0x78), *(undefined4 *)(iVar3 + 0x8c), 0, 0);
    *(undefined4 *)(iVar3 + 0x8c) = 0;
  }
  uVar2 = 0;
  iVar3 = sub_DllBattleMatch_0000F068(*(undefined4 *)(param_1 + 0x5c));
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x58));
    sub_DllBattleMatch_00000314(uVar2,1,0x3b,0);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(*(int *)(iVar3 + 0xa4) + 0x88) = 0;
    if (*(char *)(iVar3 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar3 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar3 + 0xa4));
    uVar4 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,0x11f,0);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,0x1cc,0);
    iVar3 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar3 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar3 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar3 + 0xbc));
    uVar2 = 1;
  }
  return uVar2;
}

