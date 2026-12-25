//! 0x00173254 sub_main_00173254
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173214(undefined4 *, int, int);
extern "C" undefined4 sub_main_00173244(void);
extern "C" undefined4 *sub_main_001792E0(void);
extern int data_005DA5D0;
extern "C" undefined4 * sub_main_00173254(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)sub_main_001792E0();
  *(int * *)puVar1 = &data_005DA5D0;
  uVar2 = sub_main_00173244();
  sub_main_00173214(puVar1,uVar2,0);
  return puVar1;
}

