//! DllBattleMatch:0x000059F4 sub_DllBattleMatch_000059F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000021C(...);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000031C(...);
extern "C" int sub_DllBattleMatch_0000035C(...);
extern "C" int sub_DllBattleMatch_000003B4(...);
extern "C" int sub_DllBattleMatch_000003BC(...);
extern "C" bool sub_DllBattleMatch_000059F4(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [12];
  
  iVar2 = *(int *)(param_1 + 0x54);
  iVar1 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar2 + 0x5c),0,*(undefined4 *)(iVar2 + 0x7c))
  ;
  if ((iVar1 != 0) &&
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar2 + 0x5c),1,*(undefined4 *)(iVar2 + 0x80)), iVar1 != 0)
     ) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(int *)(iVar1 + 0x8c) != 0) {
      iVar2 = sub_DllBattleMatch_000003B4(*(undefined4 *)(iVar1 + 0x78));
      if (iVar2 == 0) {
        sub_DllBattleMatch_0000021C(auStack_18,*(undefined4 *)(iVar1 + 0x5c),1,0x3c);
        sub_DllBattleMatch_000003BC(*(undefined4 *)(iVar1 + 0x5c),1,0xa2,auStack_18);
        sub_DllBattleMatch_00000314(*(undefined4 *)(iVar1 + 0x5c),1,0xa2, 0);
        goto LAB_00005ac0;
      }
      sub_DllBattleMatch_00000314(*(undefined4 *)(iVar1 + 0x5c),1,0xa2,0);
      { int k0 = 0x16; sub_DllBattleMatch_0000031C(*(undefined4 *)(iVar1 + 0x5c),1,k0,0);
     }}
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x18;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
LAB_00005ac0:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

