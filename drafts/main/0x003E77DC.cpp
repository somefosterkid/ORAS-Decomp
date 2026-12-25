//! 0x003E77DC sub_main_003E77DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E380(void);
extern "C" undefined2 sub_main_003469D4(...);
extern "C" int sub_main_004EA314(...);
extern "C" undefined4 sub_main_003E77DC(u8 *param_1,int param_2)
{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    uVar1 = sub_main_003469D4(param_1 + 0x28,*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c));
    iVar2 = sub_main_0014E380();
    iVar2 = sub_main_004EA314(**(int **)(iVar2 + 0x1c) + 0x2d4,uVar1,
                              *(undefined4 *)(param_1 + 0x260));
  
  if (0 < iVar2) {
    return 1;
  }
  return 0;
} else {
    uVar1 = sub_main_003469D4(param_1 + 0x28);
    iVar2 = sub_main_0014E380();
    iVar2 = sub_main_004EA314(**(int **)(iVar2 + 0x1c) + 0x2d4,uVar1,
                              *(undefined4 *)(param_1 + 0x260));
  
  if (0 < iVar2) {
    return 1;
  }
  return 0;
}}

