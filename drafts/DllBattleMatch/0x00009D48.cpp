//! DllBattleMatch:0x00009D48 sub_DllBattleMatch_00009D48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000035C(int, int, int);
extern "C" int sub_DllBattleMatch_000003FC(int, int, int, int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" undefined4 sub_DllBattleMatch_00009D48(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
  iVar1 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar2 + 0x5c),0,*(undefined4 *)(iVar2 + 0x7c))
  ;
  if ((iVar1 != 0) &&
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar2 + 0x5c),1,*(undefined4 *)(iVar2 + 0x80)), iVar1 != 0)
     ) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc4) == '\0') {
      sub_DllBattleMatch_000005F4(iVar1,*(undefined4 *)(iVar1 + 0x98));
    }
    *(undefined1 *)(iVar1 + 0xc4) = 1;
    *(int *)(*(int *)(iVar1 + 0x98) + 0x88) = param_1 + 0x54;
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc5) == '\0') {
      sub_DllBattleMatch_000005F4(iVar1,*(undefined4 *)(iVar1 + 0xb8));
    }
    *(undefined1 *)(iVar1 + 0xc5) = 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    *(int *)(param_1 + 0x58) = iVar1;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb8);
    sub_DllBattleMatch_000003FC(iVar1,1,3,0x13);
    sub_DllBattleMatch_00000314(*(undefined4 *)(iVar1 + 0x5c),1,0, 0);
    sub_DllBattleMatch_00000314(*(undefined4 *)(iVar1 + 0x5c),1,0x9b,0);
    sub_DllBattleMatch_00000314(*(undefined4 *)(iVar1 + 0x5c),1,0xa6,0);
    uVar3 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_000003FC(uVar3,1,0xe,0x2d);
    sub_DllBattleMatch_000003FC(uVar3,1,0x11,0x2e);
    sub_DllBattleMatch_000003FC(uVar3,1,0x14,0x2c);
    switch(*(undefined1 *)(param_1 + 0x4a)) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      *(undefined1 *)(param_1 + 0x60) = 4;
      break;
    case 7:
      *(undefined1 *)(param_1 + 0x60) = 6;
      break;
    default:
      sub_DllBattleMatch_000001BC(0,0);
      *(undefined1 *)(param_1 + 0x60) = 4;
    }
    return 1;
  }
  return 0;
}

