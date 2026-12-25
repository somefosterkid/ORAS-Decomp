//! 0x002AFD9C sub_main_002AFD9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DACA4[];
extern "C" void sub_main_002AFD9C(undefined4 *param_1,u8 *param_2)
{
  bool bVar1;
  int *piVar2;
  
  *param_1 = ((int)data_005DACA4);
  ((u8 * *)param_1)[2] = param_2;
  piVar2 = (int *)(param_2 + 4);
  do {
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[4] = 7;
  param_1[5] = *(int *)(param_1[2] + 0x10) << 3;
  return;
}

