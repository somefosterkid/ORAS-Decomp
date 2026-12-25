//! DllBattleMatch:0x00014AB8 sub_DllBattleMatch_00014AB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(u32 size, void* heap);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006E4(...);
extern "C" undefined4 sub_DllBattleMatch_00014AB8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xa8));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xa8);
  iVar2 = sub_DllBattleMatch_000001E4(0x207CU,*(void **)(param_1 + 0xc));
  if (iVar2 != 0) {
    uVar1 = sub_DllBattleMatch_000006E4();
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 100) = uVar1;
  return 1;
}

