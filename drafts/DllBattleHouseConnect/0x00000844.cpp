//! DllBattleHouseConnect:0x00000844 sub_DllBattleHouseConnect_00000844
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleHouseConnect_000001C0(...);
extern "C" int sub_DllBattleHouseConnect_000001C8(void);
extern "C" int sub_DllBattleHouseConnect_000001E8(...);
extern "C" int sub_DllBattleHouseConnect_000001F0(int, int, u8 *, int, int);
extern "C" int sub_DllBattleHouseConnect_000001F8(int, int);
extern "C" undefined4 sub_DllBattleHouseConnect_00000844(u8 *param_1)
{
  u8 *param_1_c = param_1;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = *(char *)(param_1_c + 0xb9) != '\0';
  cVar1 = '\0';
  if (bVar5) {
    cVar1 = *(char *)(param_1_c + 0xb8);
  }
  if (bVar5 && cVar1 != '\0') {
    sub_DllBattleHouseConnect_000001C0(cVar1);
    sub_DllBattleHouseConnect_000001C8();
    if (*(int **)(param_1_c + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(param_1_c + 0x58) + 4))(*(int **)(param_1_c + 0x58));
      *(undefined4 *)(param_1_c + 0x58) = 0;
    }
    iVar3 = *(int *)(param_1_c + 0x40);
    *(undefined4 *)(param_1_c + 0xf0) = *(undefined4 *)(iVar3 + 0x18);
    if (*(char *)(iVar3 + 0x20) == '\0') {
      *(bool *)(iVar3 + 0x14) =
           *(uint *)(param_1_c + 0xcc) <= *(uint *)(param_1_c + 0xc4) &&
           (uint)(*(uint *)(param_1_c + 0xc0) <= *(uint *)(param_1_c + 200)) <=
           *(uint *)(param_1_c + 0xcc) - *(uint *)(param_1_c + 0xc4);
    }
    iVar3 = 1;
    if (*(char *)(*(int *)(param_1_c + 0x40) + 0x20) == '\x01') {
      iVar4 = *(int *)(*(int *)(param_1_c + 0x40) + 0x1c);
      sub_DllBattleHouseConnect_000001E8
                (*(undefined4 *)(param_1_c + 0x5c),2,(iVar4 - *(int *)(param_1_c + 0xf4)) + -1);
      iVar3 = iVar4 + -1;
    }
    sub_DllBattleHouseConnect_000001F0
              (*(undefined4 *)(param_1_c + 0xf0),(int)*(char *)(*(int *)(param_1_c + 0x40) + 0x14),
               param_1_c + 200,iVar3,0);
    uVar2 = sub_DllBattleHouseConnect_000001C0();
    sub_DllBattleHouseConnect_000001F8(uVar2,*(undefined4 *)(param_1_c + 0xf0));
    uVar2 = 5;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

