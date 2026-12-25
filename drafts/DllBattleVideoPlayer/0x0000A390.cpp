//@flags: fpreg
//! DllBattleVideoPlayer:0x0000A390 sub_DllBattleVideoPlayer_0000A390
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000378(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000478(undefined1 *, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000538(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000778(int);
extern "C" int sub_DllBattleVideoPlayer_00000780(undefined1 *, int);
extern "C" int sub_DllBattleVideoPlayer_00000788(undefined1 *, int);
extern "C" int sub_DllBattleVideoPlayer_00000790(undefined1 *, int);
extern "C" int sub_DllBattleVideoPlayer_00000798(undefined1 *, int);
extern "C" int sub_DllBattleVideoPlayer_000007A0(undefined1 *, int);
extern "C" int sub_DllBattleVideoPlayer_000007A8(undefined1 *, int);
extern "C" void sub_DllBattleVideoPlayer_00008A20(int param_1);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000A390(int param_1,undefined4 param_2)
{
  int param_1_c = param_1;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  puVar4 = *(undefined1 **)(param_1_c + (uint)*(byte *)(*(int *)(param_1_c + 0x4f8) + 0x21) * 4 + 0x74);
  iVar2 = sub_DllBattleVideoPlayer_00000378(*(undefined4 *)(param_1_c + 0x70), param_2);
  if (iVar2 == 0) {
    iVar2 = sub_DllBattleVideoPlayer_00000778(*(undefined4 *)(param_1_c + 0x70));
    *puVar4 = 1;
    puVar4[2] = (char)param_2;
    sub_DllBattleVideoPlayer_00000478(puVar4 + 0x28,iVar2,0x1a4, 0);
    cVar1 = *(char *)(iVar2 + 0x2e40);
    puVar4[1] = cVar1;
    puVar4[3] = *(undefined1 *)(iVar2 + 0x206);
    if (cVar1 == '\x01') {
      uVar3 = *(undefined4 *)(iVar2 + 0x2e4c);
      *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(iVar2 + 0x2e48);
      *(undefined4 *)(puVar4 + 0x24) = uVar3;
      *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(iVar2 + 0x2e44);
      sub_DllBattleVideoPlayer_00000780(puVar4 + 0x18,*(undefined2 *)(iVar2 + 0x2e58));
      sub_DllBattleVideoPlayer_00000788(puVar4 + 0x18,*(undefined1 *)(iVar2 + 0x2e5a));
      sub_DllBattleVideoPlayer_00000790(puVar4 + 0x18,*(undefined1 *)(iVar2 + 0x2e5b));
      sub_DllBattleVideoPlayer_00000798(puVar4 + 0x18,*(undefined1 *)(iVar2 + 0x2e5c));
      sub_DllBattleVideoPlayer_000007A0(puVar4 + 0x18,*(undefined1 *)(iVar2 + 0x2e5d));
      sub_DllBattleVideoPlayer_000007A8(puVar4 + 0x18,*(undefined1 *)(iVar2 + 0x2e5e));
    }
    sub_DllBattleVideoPlayer_00000780(puVar4 + 0x10,*(undefined2 *)(iVar2 + 0x2e50));
    sub_DllBattleVideoPlayer_00000788(puVar4 + 0x10,*(undefined1 *)(iVar2 + 0x2e52));
    sub_DllBattleVideoPlayer_00000790(puVar4 + 0x10,*(undefined1 *)(iVar2 + 0x2e53));
    sub_DllBattleVideoPlayer_00000798(puVar4 + 0x10,*(undefined1 *)(iVar2 + 0x2e54));
    sub_DllBattleVideoPlayer_000007A0(puVar4 + 0x10,*(undefined1 *)(iVar2 + 0x2e55));
    sub_DllBattleVideoPlayer_000007A8(puVar4 + 0x10,*(undefined1 *)(iVar2 + 0x2e56));
    *(char *)(param_1_c + 0x204) = *(char *)(param_1_c + 0x204) + '\x01';
    if (*(char *)(iVar2 + 0x2e40) != '\0') {
      *(char *)(param_1_c + 0x205) = *(char *)(param_1_c + 0x205) + '\x01';
    }
    *(char *)(*(int *)(param_1_c + 0x4f8) + 0x21) =
         *(char *)(*(int *)(param_1_c + 0x4f8) + 0x21) + '\x01';
    *(undefined1 *)(*(int *)(param_1_c + 0x70) + 0xc) = 0;
    return 1;
  }
  if (iVar2 == 6) {
    *(undefined1 *)(*(int *)(param_1_c + 0x4f8) + 0x22) = 1;
    iVar2 = sub_DllBattleVideoPlayer_00000538(*(undefined4 *)(param_1_c + 0x70),param_2);
  }
  if (iVar2 != 7) {
    return 0;
  }
  sub_DllBattleVideoPlayer_00008A20(param_1_c);
  return 0;
}

