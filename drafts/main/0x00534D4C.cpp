//! 0x00534D4C sub_main_00534D4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(...);
extern "C" undefined4 *sub_main_0020489C(int);
extern uint data_001C15D0[];
extern "C" void sub_main_00534D4C(u8 *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = data_001C15D0;
  if ((*data_001C15D0 == 0xffffffff) &&
     (puVar2 = (undefined4 *)sub_main_0020489C(4), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 4;
    puVar2[1] = 0xffffffff;
    sub_main_0010018C(puVar2 + 2, 0xE5900004,4,0xffffffff);
  }
  uVar3 = sub_main_00184910(*puVar1 << 2);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1 + 0x10);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}

