//! DllField:0x000703C8 sub_DllField_000703C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" int *sub_DllField_00003CC0(int, undefined4 *);
extern "C" void sub_DllField_000B94EC(int param_1);
extern "C" undefined4 sub_DllField_000703C8(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x74) != '\0') {
    sub_DllField_000B94EC(param_1);
    return 3;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *puVar3 = *(undefined4 *)(param_1 + 0x2c);
  { undefined1 *at_0 = (undefined1 *)((int)puVar3 + 0x11); *at_0 = 0; }
  uVar1 = sub_DllField_00000278(0xed);
  puVar3[1] = uVar1;
  uVar1 = sub_DllField_00000278(0xee);
  puVar3[2] = uVar1;
  *(undefined1 *)(puVar3 + 4) = 1;
  piVar2 = (int *)sub_DllField_00003CC0(*(undefined4 *)(param_1 + 0x1c),puVar3);
  *(int **)(param_1 + 0x20) = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
  return 2;
}

