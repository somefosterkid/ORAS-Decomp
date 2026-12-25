//@flags: fpreg
//! DllBattleMatch:0x0000BC08 sub_DllBattleMatch_0000BC08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_0000035C(int, int, int);
extern "C" int sub_DllBattleMatch_000004D4(void);
extern "C" undefined4 sub_DllBattleMatch_0000BC08(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar2 + 0x8c) != 0) {
    iVar1 = sub_DllBattleMatch_000004D4();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(iVar2 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x8c) + 4))(*(int **)(iVar2 + 0x8c));
      *(undefined4 *)(iVar2 + 0x8c) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar1 + 0xb0);
  iVar2 = sub_DllBattleMatch_0000035C(*(undefined4 *)(iVar3 + 0x5c),0,*(undefined4 *)(iVar3 + 0x7c))
  ;
  if ((iVar2 != 0) &&
     (iVar2 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(iVar3 + 0x5c),1,*(undefined4 *)(iVar3 + 0x80)), iVar2 != 0)
     ) {
    *(undefined4 *)(*(int *)(iVar1 + 0xb0) + 0x88) = 0;
    if (*(char *)(iVar1 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0, 0);
    }
    *(undefined1 *)(iVar1 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xb0));
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar2 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0,0, 0);
    }
    *(undefined1 *)(iVar2 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar2 + 0xbc));
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 4))(*(int **)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    if (*(int **)(param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 100) + 4))(*(int **)(param_1 + 100));
      *(undefined4 *)(param_1 + 100) = 0;
    }
    return 1;
  }
  return 0;
}

