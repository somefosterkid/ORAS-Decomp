//! DllBattleMatch:0x00011970 sub_DllBattleMatch_00011970
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000003E4(...);
extern "C" undefined4 sub_DllBattleMatch_0000059C(...);
extern "C" int sub_DllBattleMatch_0000061C(...);
extern "C" int sub_DllBattleMatch_00000624(...);
extern "C" int sub_DllBattleMatch_0000062C(...);
extern "C" int sub_DllBattleMatch_00000634(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(...);
extern "C" int sub_DllBattleMatch_00000914(...);
extern "C" int sub_DllBattleMatch_00000B9C(...);
extern int data_000171D0;
extern "C" undefined4 sub_DllBattleMatch_00011970(u8 *param_1)
{
  u8 *param_1_c = param_1;
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = 5;
  {
    undefined4 uStack_20 [4];
    switch(*(undefined4 *)(param_1_c + 100)) {
    case 0:
      iVar3 = sub_DllBattleMatch_00000B9C(*(undefined4 *)(param_1_c + 0x6c));
      if (iVar3 == 0) {
        return 5;
      }
      *(undefined4 *)(param_1_c + 100) = 1;
      return 1;
    case 1:
      if (*(char *)(param_1_c + 0x68) != '\x01') {
        return 1;
      }
      *(undefined1 *)(param_1_c + 0x68) = 0;
      if (*(short *)(param_1_c + 0x8c) == 0) {
        return 2;
      }
      if (*(short *)(param_1_c + 0x8c) == 1) {
        *(undefined4 *)(param_1_c + 100) = 2;
        return 1;
      }
      sub_DllBattleMatch_000001BC(0, 0, 0);
      return 5;
    case 2:
      uVar2 = sub_DllBattleMatch_0000059C();
      uStack_20[2] = 0x14;
      uStack_20[1] = 0;
      uStack_20[0] = 0x1ed40;
      iVar3 = sub_DllBattleMatch_0000061C(*(undefined4 *)(param_1_c + 0x78),uVar2,uStack_20);
      if (iVar3 != 1) {
        return 5;
      }
      *(undefined4 *)(param_1_c + 100) = 3;
      *(undefined1 *)(param_1_c + 0x7c) = 0;
      return 1;
    case 3:
      if (*(char *)(param_1_c + 0x7c) != '\x01') {
        return 1;
      }
      if (*(char *)(param_1_c + 0x84) != '\0') {
        iVar3 = sub_DllBattleMatch_00000624
                          (*(undefined4 *)(param_1_c + 0x78),*(undefined4 *)(param_1_c + 0x80));
        if (iVar3 == 0) {
          return 5;
        }
        *(undefined4 *)(param_1_c + 100) = 4;
        *(undefined1 *)(param_1_c + 0x7c) = 0;
        return 1;
      }
      break;
    case 4:
      if (*(char *)(param_1_c + 0x7c) != '\x01') {
        return 1;
      }
      break;
    case 5:
      *(undefined2 *)(param_1_c + 0x8c) = 0;
      *(undefined2 *)(param_1_c + 0x8e) = 1;
      sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1_c + 0x6c),0,1);
      uVar2 = 6;
      break;
    case 6:
      if (*(char *)(param_1_c + 0x68) != '\x01') {
        return 1;
      }
      sVar1 = *(short *)(param_1_c + 0x8c);
      *(undefined1 *)(param_1_c + 0x68) = 0;
      bVar4 = sVar1 == 0;
      if (bVar4) {
        sVar1 = *(short *)(param_1_c + 0x8e);
      }
      if (!bVar4 || sVar1 != 1) { sub_DllBattleMatch_000001BC(0, 0, 0); return 5; }
      uVar2 = 7;
      break;
    case 7:
      iVar3 = **(int **)(*(int *)(param_1_c + 4) + 0x1c);
      uVar2 = sub_DllBattleMatch_000003DC();
      sub_DllBattleMatch_000003E4(uVar2,1);
      sub_DllBattleMatch_0000063C(&data_000171D0 + iVar3,*(ushort *)(param_1_c + 0x8e) & 0xff);
      sub_DllBattleMatch_00000634(&data_000171D0 + iVar3,0);
      sub_DllBattleMatch_00000914(**(int **)(param_1_c + 8) + 0x3994,1,0);
      sub_DllBattleMatch_00000644(*(undefined4 *)(param_1_c + 8),*(undefined4 *)(param_1_c + 0xc));
      *(undefined1 *)(param_1_c + 0x50) = 1;
      *(undefined4 *)(param_1_c + 100) = 8;
      return 1;
    case 8:
      iVar3 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1_c + 8));
      if (iVar3 == 0) {
        *(undefined1 *)(param_1_c + 0x50) = 0;
        uVar2 = sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_000003E4(uVar2,0);
        *(undefined1 *)(*(int *)(param_1_c + 0x1c) + 0x39) = 0;
        if (*(char *)(param_1_c + 0x48) == '\0') {
          *(undefined1 *)(param_1_c + 0x48) = 0x1f;
        }
        *(undefined1 *)(param_1_c + 0x3c) = 1;
        return 7;
      }
      if (iVar3 != 1) {
        *(undefined1 *)(param_1_c + 0x50) = 0;
      }
    default:
      { return 1; }
    }
  }
  *(undefined4 *)(param_1_c + 100) = uVar2;
  return 1;
}

