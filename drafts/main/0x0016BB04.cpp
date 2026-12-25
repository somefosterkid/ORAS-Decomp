//! 0x0016BB04 sub_main_0016BB04
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016BA58(undefined2 *param_1,undefined2 *param_2);
extern "C" undefined4 sub_main_0016BB04(u8 *param_1,Unk_main_vtable_005E1930 *param_2,uint param_3,undefined2 *param_4)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      if (((Unk_main_vtable_005E1930 *)(uint)**(ushort **)(*(int *)(param_1 + 4) + uVar1 * 4) ==
           param_2) && (*(byte *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 2) == param_3)) {
        sub_main_0016BA58(*(undefined2 **)(*(int *)(param_1 + 4) + uVar1 * 4),param_4);
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0;
}

