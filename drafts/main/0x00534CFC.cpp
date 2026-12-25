//@flags: fpregO2
//! 0x00534CFC sub_main_00534CFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern uint data_00612584[];
extern "C" void sub_main_00534CFC(u8 *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    puVar2 = (uint *)*data_00612584;
    puVar1 = data_00612584;
    if (puVar2 != (uint *)0x0) {
      puVar1 = (uint *)((uint)puVar2 & 1);
    }
    if (puVar2 != (uint *)0x0 && puVar1 < puVar2) {
      do {
        puVar1 = (uint *)((int)puVar1 + 2);
      } while (puVar1 < puVar2);
    }
    sub_main_00160F18(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  return;
}

