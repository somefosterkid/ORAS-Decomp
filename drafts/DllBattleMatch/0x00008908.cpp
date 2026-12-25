//! DllBattleMatch:0x00008908 sub_DllBattleMatch_00008908
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_0000035C(int, int, int);
extern "C" int sub_DllBattleMatch_0000F068(int param_1);
extern int data_00008A18;
extern "C" undefined4 sub_DllBattleMatch_00008908(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x4a) == '\a') {
    iVar1 = sub_DllBattleMatch_0000F068(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2,0,data_00008A18,0);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2,0,0x1cc,0);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(iVar4 + 0x94);
  iVar1 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar5 + 0x5c),0,*(undefined4 *)(iVar5 + 0x7c))
  ;
  if ((iVar1 != 0) &&
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar5 + 0x5c),1,*(undefined4 *)(iVar5 + 0x80)), iVar1 != 0)
     ) {
    *(undefined4 *)(*(int *)(iVar4 + 0x94) + 0x88) = 0;
    if (*(char *)(iVar4 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar4 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar4 + 0x94));
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar1 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xbc));
    return 1;
  }
  return 0;
}

