//! DllGts:0x0001B0DC sub_DllGts_0001B0DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000004D4(void);
extern "C" int sub_DllGts_00000E34(void);
extern "C" int sub_DllGts_00000E3C(void);
extern "C" void sub_DllGts_0001B1B8(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllGts_0001B0DC(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  switch (iVar2) {
  case 0:
      {
    sub_DllGts_0001B1B8(param_1,*(undefined1 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x2c) = 1;
      }
      break;
  case 1:
      {
    iVar3 = *(int *)(param_1 + 0x24);
    sub_DllGts_000004D4();
    iVar2 = sub_DllGts_00000E34();
    if (iVar2 != 0) {
      *(undefined1 *)(iVar3 + 4) = 1;
      sub_DllGts_000004D4();
      sub_DllGts_00000E3C();
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))(*(int **)(param_1 + 0x24));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 2;
    }
      }
      break;
  case 2:
      {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x28))(*(int **)(param_1 + 0x24));
    }
    cVar1 = *(char *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(char *)(param_1 + 0x31) = cVar1;
    if (cVar1 == '\n') {
      return 1;
    }
    *(char *)(param_1 + 0x30) = cVar1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      break;
  }
  return 0;
}

