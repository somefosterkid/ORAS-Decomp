//! DllBattleMatch:0x0001203C sub_DllBattleMatch_0001203C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_0000035C(...);
extern "C" undefined4 sub_DllBattleMatch_0000E8A4(...);
extern "C" undefined4 sub_DllBattleMatch_0001203C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(iVar3 + 0x94);
    iVar1 = sub_DllBattleMatch_0000035C
                      (*(undefined4 *)(iVar4 + 0x5c),0,*(undefined4 *)(iVar4 + 0x7c));
    if ((iVar1 != 0) &&
       (iVar1 = sub_DllBattleMatch_0000035C
                          (*(undefined4 *)(iVar4 + 0x5c),1,*(undefined4 *)(iVar4 + 0x80)),
       iVar1 != 0)) {
      *(undefined4 *)(*(int *)(iVar3 + 0x94) + 0x88) = 0;
      if (*(char *)(iVar3 + 0xc4) != '\x01') {
        sub_DllBattleMatch_000001BC(0, 0, 0);
      }
      *(undefined1 *)(iVar3 + 0xc4) = 0;
      sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar3 + 0x94));
      return 1;
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar2 = sub_DllBattleMatch_0000E8A4(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
    return uVar2;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(iVar3 + 0x9c);
    iVar1 = sub_DllBattleMatch_0000035C
                      (*(undefined4 *)(iVar4 + 0x5c),0,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = sub_DllBattleMatch_0000035C
                      (*(undefined4 *)(iVar4 + 0x5c),1,*(undefined4 *)(iVar4 + 0x80));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x9c) + 0x88) = 0;
    if (*(char *)(iVar3 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar3 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar3 + 0x9c));
  }
  return 1;
}

