//! 0x00290D14 sub_main_00290D14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int sub_main_002342F8(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" void sub_main_00290D14(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(&uStack_10);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC( 0xE92D4010,4,uVar1);
  iVar2 = sub_main_002342F8(*(undefined4 *)(iVar2 + 0x1c),&uStack_10);
  if (iVar2 == 0) {
    sub_main_00244264(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14));
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}

