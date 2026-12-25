//@flags: O1
//! 0x0041FD1C sub_main_0041FD1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0041F9FC;
extern "C" undefined4 sub_main_0041FD1C(void)
{
  int iVar1;
  
  iVar1 = data_0041F9FC;
  (**(code **)(**(int **)(data_0041F9FC + 0x24) + 0x30))(*(int **)(data_0041F9FC + 0x24));
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x34))(*(int **)(iVar1 + 0x24));
  if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x24) + 4))(*(int **)(iVar1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return 1;
}

