//! DllBattle:0x0009E4B0 sub_DllBattle_0009E4B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" void *sub_DllBattle_000013C0(...);
extern "C" int sub_DllBattle_000015F0(...);
extern "C" int sub_DllBattle_00001600(...);
extern "C" int sub_DllBattle_000016B0(...);
extern "C" int sub_DllBattle_00001728(...);
extern "C" void sub_DllBattle_00054018(...);
extern "C" void sub_DllBattle_00054524(...);
extern "C" void sub_DllBattle_00054788(...);
extern "C" void sub_DllBattle_0009E4B0(u8 *param_1,undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0xd4) = *param_2;
  *(undefined4 *)(param_1 + 0xd8) = param_2[1];
  *(undefined4 *)(param_1 + 0xdc) = param_2[2];
  *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0xe2) = *(undefined1 *)((int)param_2 + 0xe);
  if (*(int *)(param_1 + 0x100) != 0) {
    _ZdlPv(sub_DllBattle_000013C0(*(u32 *)((u8 *)param_1 + 0x100)));
  }
  sub_DllBattle_00054788(param_1);
  sub_DllBattle_00054524(param_1,0);
  sub_DllBattle_00054524(param_1,1);
  sub_DllBattle_00054524(param_1,2);
  sub_DllBattle_00054524(param_1,3);
  sub_DllBattle_00054018(param_1);
  if (*(char *)(param_1 + 0xdc) == '\0') {
    sub_DllBattle_00001600(*(undefined4 *)(param_1 + 0xfc),4,1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x48,0);
  }
  else if (*(char *)(param_1 + 0xdd) == '\0') {
      sub_DllBattle_00001600(*(undefined4 *)(param_1 + 0xfc),4,1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x48,1);
    }
    else {
      sub_DllBattle_000015F0(*(u32 *)((u8 *)param_1 + 0xFC), 4, 1);
      sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x48,1);
    }
  if (*(char *)(param_1 + 0xde) == '\0') {
    sub_DllBattle_00001600(*(undefined4 *)(param_1 + 0xfc),5,1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x4a,0);
  }
  else if (*(char *)(param_1 + 0xdf) == '\0') {
    sub_DllBattle_00001600(*(undefined4 *)(param_1 + 0xfc),5,1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x4a,1);
  }
  else {
    sub_DllBattle_000015F0(*(u32 *)((u8 *)param_1 + 0xFC), 5, 1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x4a,1);
  }
  if (*(char *)(param_1 + 0xd9) != '\0') {
    sub_DllBattle_000015F0(*(u32 *)((u8 *)param_1 + 0xFC), 8, 1);
    sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x42,1);
    sub_DllBattle_00001728(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x45,0xa5);
    return;
  }
  sub_DllBattle_00001600(*(undefined4 *)(param_1 + 0xfc),8,1);
  sub_DllBattle_000016B0(param_1 + 4,*(undefined4 *)(param_1 + 0xf4),0x42,0);
  return;
}

