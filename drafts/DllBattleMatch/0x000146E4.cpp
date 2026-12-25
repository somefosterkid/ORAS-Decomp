//@flags: fpreg
//! DllBattleMatch:0x000146E4 sub_DllBattleMatch_000146E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" undefined8 sub_DllBattleMatch_0000058C(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(...);
extern "C" int sub_DllBattleMatch_000006EC(...);
extern "C" undefined4 sub_DllBattleMatch_000006F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(...);
extern "C" int sub_DllBattleMatch_00000704(...);
extern "C" int sub_DllBattleMatch_00000BF4(...);
extern "C" int sub_DllBattleMatch_00000BFC(...);
extern "C" int sub_DllBattleMatch_00000C04(...);
extern "C" bool sub_DllBattleMatch_000146E4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar1_c;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  switch(*(undefined4 *)(param_1_c + 0x38)) {
  case 0:
    iVar2 = sub_DllBattleMatch_00000BF4
                      (*(undefined4 *)(param_1_c + 0x18),*(undefined4 *)(*(int *)(param_1_c + 4) + 0x1c)
                       ,*(undefined4 *)(param_1_c + 0x20),*(undefined4 *)(param_1_c + 0x24));
    if (iVar2 != 0) {
      *(undefined4 *)(param_1_c + 0x38) = 1;
    }
    break;
  case 1:
    iVar2 = sub_DllBattleMatch_00000BFC(*(undefined4 *)(param_1_c + 0x18));
    if (iVar2 != 0) {
      *(undefined4 *)(param_1_c + 0x38) = 2;
    }
    break;
  case 2:
    iVar2 = **(int **)(*(int *)(param_1_c + 4) + 0x1c) + 0x129a0;
    uVar3 = sub_DllBattleMatch_000006C4();
    uVar1 = sub_DllBattleMatch_000006F4(iVar2);
    uVar1_c = uVar1;
    uVar3 = sub_DllBattleMatch_000006FC(uVar3);
    uVar4 = sub_DllBattleMatch_00000584(iVar2);
    iVar2 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1_c + 100),*(undefined4 *)(param_1_c + 0xc),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20),uVar3,uVar1_c);
    sub_DllBattleMatch_000006EC(*(undefined4 *)(param_1_c + 100),param_1_c + 0x54);
    if (iVar2 != 0) {
      uVar3 = 3;
      *(undefined4 *)(param_1_c + 0x38) = uVar3;
      break;
    }
    { *(undefined4 *)(param_1_c + 0x38) = 5; break; }
  case 3:
    uVar4 = sub_DllBattleMatch_0000058C(*(undefined4 *)(param_1_c + 0x18));
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar2 = sub_DllBattleMatch_00000C04(*(undefined4 *)(param_1_c + 100),uVar3,(int)uVar4,uVar3);
    if (iVar2 != 0) {
      uVar3 = 4;
      { *(undefined4 *)(param_1_c + 0x38) = uVar3; break; }
    }
    *(undefined4 *)(param_1_c + 0x38) = 5;
    break;
  case 5:
    if (*(char *)(param_1_c + 0x48) == '\0') {
      *(undefined1 *)(param_1_c + 0x48) = 0x1a;
    }
    *(undefined1 *)(param_1_c + 0x3c) = 1;
  }
  return *(char *)(param_1_c + 0x3c) == '\x01';
}

