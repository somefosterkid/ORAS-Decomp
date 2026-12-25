//! DllBattleMatch:0x00018124 sub_DllBattleMatch_00018124
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_0000066C(...);
extern "C" int sub_DllBattleMatch_00000674(...);
extern "C" int sub_DllBattleMatch_0000067C(...);
extern "C" int sub_DllBattleMatch_00000684(...);
extern "C" undefined4 sub_DllBattleMatch_00000C34(...);
extern "C" int sub_DllBattleMatch_00000C7C(...);
extern "C" int sub_DllBattleMatch_00000C84(...);
extern "C" int sub_DllBattleMatch_00000C8C(...);
extern "C" undefined4 sub_DllBattleMatch_00018124(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllBattleMatch_00000C34();
  iVar1 = sub_DllBattleMatch_00000C7C();
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = sub_DllBattleMatch_0000066C();
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000674();
      return 0;
    }
    int tmp_ld = *(undefined4 *)(param_1 + 0x68);
    sub_DllBattleMatch_0000067C(tmp_ld,0);
    sub_DllBattleMatch_00000684(tmp_ld);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x88) = 0;
  if (*(char *)(iVar1 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc4) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa4));
  uVar2 = sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C84(uVar2,param_1 + 0x5c);
  sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C8C();
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
  return 1;
}

