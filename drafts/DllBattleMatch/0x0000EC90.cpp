//! DllBattleMatch:0x0000EC90 sub_DllBattleMatch_0000EC90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_0000035C(...);
extern "C" undefined4 sub_DllBattleMatch_0000EC90(u8 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xac);
  iVar1 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar2 + 0x5c),0,*(undefined4 *)(iVar2 + 0x7c))
  ;
  if ((iVar1 != 0) &&
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar2 + 0x5c),1,*(undefined4 *)(iVar2 + 0x80)), iVar1 != 0)
     ) {
    *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x88) = 0;
    if (*(char *)(param_1 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(param_1 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(param_1 + 0xac));
    return 1;
  }
  return 0;
}

