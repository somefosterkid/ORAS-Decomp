//! DllBattleHouseConnect:0x00000B50 sub_DllBattleHouseConnect_00000B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleHouseConnect_000001C0(...);
extern "C" int sub_DllBattleHouseConnect_000001C8(void);
extern "C" int sub_DllBattleHouseConnect_000001E8(...);
extern "C" int sub_DllBattleHouseConnect_000001F8(int, int);
extern "C" int sub_DllBattleHouseConnect_00000250(int, int);
extern "C" int sub_DllBattleHouseConnect_00000258(int, int, int, int);
extern "C" int sub_DllBattleHouseConnect_00000260(int, u8 *);
extern "C" undefined4 sub_DllBattleHouseConnect_00000B50(u8 *param_1)
{
  byte cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = *(char *)(param_1 + 0xb9) != '\0';
  cVar1 = '\0';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 0xb8);
  }
  {
    char cVar1_s;
    if (bVar4 && cVar1_s != '\0') {
      sub_DllBattleHouseConnect_000001C0(cVar1_s);
      sub_DllBattleHouseConnect_000001C8();
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      iVar3 = sub_DllBattleHouseConnect_00000250(0x30,*(undefined4 *)(param_1 + 0x2c));
      uVar2 = 0;
      if (iVar3 != 0) {
        uVar2 = sub_DllBattleHouseConnect_00000258
                          (iVar3,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),0x7a0
                          );
      }
      *(undefined4 *)(param_1 + 0x58) = uVar2;
      sub_DllBattleHouseConnect_00000260(uVar2,param_1 + 0x20);
      uVar2 = sub_DllBattleHouseConnect_000001C0();
      sub_DllBattleHouseConnect_000001F8(uVar2,*(undefined4 *)(param_1 + 0x58));
      if ((*(char *)(*(int *)(param_1 + 0x40) + 0x14) != '\0') && (*(char *)(param_1 + 0xf8) == '\0'))
      {
        sub_DllBattleHouseConnect_000001E8
                  (*(undefined4 *)(param_1 + 0x5c),1,
                   (*(int *)(*(int *)(param_1 + 0x40) + 0x1c) - *(int *)(param_1 + 0xf4)) + -1);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}

