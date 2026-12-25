//! DllGts:0x00012068 sub_DllGts_00012068
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_000009EC(...);
extern "C" int sub_DllGts_000009F4(...);
extern "C" void sub_DllGts_0000CD4C(...);
extern u8 data_0001DDD8[];
extern "C" undefined4 sub_DllGts_00012068(u8 *param_1)
{
  u8 *iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_30 [3];
  undefined1 auStack_24 [16];
  
  iVar1 = data_0001DDD8;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  iVar3 = 0;
  do {
    uVar2 = sub_DllGts_000001F4(uVar4);
    sub_DllGts_000009EC(auStack_30,uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4));
    uVar2 = sub_DllGts_000001F4(uVar4);
    sub_DllGts_000009F4(auStack_24,uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  auStack_30[0] = (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x202);
  auStack_30[1] = 0;
  sub_DllGts_0000CD4C(*(undefined4 *)(param_1 + 0x24),param_1 + 0x28,3,0);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  iVar3 = 0;
  do {
    uVar2 = sub_DllGts_000001F4(uVar4);
    sub_DllGts_000009EC(auStack_30,uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4));
    uVar2 = sub_DllGts_000001F4(uVar4);
    sub_DllGts_000009F4(auStack_24,uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  return 4;
}

