//! DllBattleMatch:0x00008E5C sub_DllBattleMatch_00008E5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000035C(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_00008E5C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1_c + 0x14) + 0xa8);
  iVar1 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar2 + 0x5c),0,*(undefined4 *)(iVar2 + 0x7c))
  ;
  if ((iVar1 != 0) &&
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar2 + 0x5c),1,*(undefined4 *)(iVar2 + 0x80)), iVar1 != 0)
     ) {
    iVar1 = *(int *)(param_1_c + 0x14);
    if (*(char *)(iVar1 + 0xc4) == '\0') {
      sub_DllBattleMatch_000005F4(iVar1,*(undefined4 *)(iVar1 + 0xa8));
    }
    *(undefined1 *)(iVar1 + 0xc4) = 1;
    iVar1 = *(int *)(param_1_c + 0x14);
    if (*(char *)(iVar1 + 0xc5) == '\0') {
      sub_DllBattleMatch_000005F4(iVar1,*(undefined4 *)(iVar1 + 0xbc));
    }
    *(undefined1 *)(iVar1 + 0xc5) = 1;
    *(undefined4 *)(param_1_c + 0x54) = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0xa8);
    *(undefined4 *)(param_1_c + 0x58) = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0xbc);
    return 1;
  }
  return 0;
}

