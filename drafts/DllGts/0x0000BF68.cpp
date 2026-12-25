//! DllGts:0x0000BF68 sub_DllGts_0000BF68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000184(undefined4 *);
extern "C" int sub_DllGts_0000018C(int);
extern "C" int sub_DllGts_0000031C(u8 *);
extern "C" undefined4 sub_DllGts_0000BF68(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x60);
  switch (iVar1) {
  case 0:
      {
    uVar2 = 1;
      }
      break;
  case 1:
      {
    uVar2 = 2;
      }
      break;
  default:
      {
      if (iVar1 == 2) {
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x200) =
             *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x688);
        *(char *)(*(int *)(param_1 + 0x10) + 0x202) =
             (char)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x68c);
        *(char *)(*(int *)(param_1 + 0x10) + 0x203) =
             (char)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x690);
        *(char *)(*(int *)(param_1 + 0x10) + 0x204) =
             (char)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x694);
        if (*(int **)(param_1 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0x18))(*(int **)(param_1 + 0x24));
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x5c);
        if (puVar3 != (undefined4 *)0x0) {
          sub_DllGts_0000018C(*puVar3);
          sub_DllGts_00000184(puVar3);
          *(undefined4 *)(param_1 + 0x5c) = 0;
        }
        sub_DllGts_0000031C(param_1 + 0x28);
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
      return *(undefined4 *)(param_1 + 0x18);
      }
      break;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  return 1;
}

