//! 0x00531124 sub_main_00531124
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern uint data_00612584[];
//! 0x00531124 sub_main_00531124
extern "C" void sub_main_00531124(u8 *param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = data_00612584;
  if (*(int *)(param_1 + 8) != 0) {
    for (uVar2 = 0; uVar2 < *data_00612584; uVar2 = uVar2 + 1) {
        (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + uVar2 * 0x18))();
    }
    sub_main_00160F18(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

