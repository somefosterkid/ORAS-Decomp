//@flags: O2
//! 0x001ECB0C sub_main_001ECB0C
#include "types.h"
#include "proto/sub_main_001D7C0C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001ECB0C(undefined4 param_1,int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  sub_main_001D7C0C(param_2);
  if (*(int **)(param_2 + 0x88) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_2 + 0x88) + 4))(*(int **)(param_2 + 0x88));
    *(undefined4 *)(param_2 + 0x88) = 0;
  }
  iVar2 = 0;
  do {
    iVar3 = param_2 + iVar2 * 4;
    piVar1 = *(int **)(iVar3 + 0x5c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}

