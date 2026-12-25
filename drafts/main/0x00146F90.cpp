//! 0x00146F90 sub_main_00146F90
#include "types.h"
#include "Unk_main_vtable_005D5F88.h"
#include "Unk_main_vtable_005D7324.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00163A20(Unk_main_vtable_005D5F88 *, int);
extern "C" undefined4 *sub_main_00171430(Unk_main_vtable_005DAC48 *, void *);
extern int data_005D7134;
extern "C" int sub_main_00146F90(Unk_main_vtable_005D7324 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = sub_main_00171430((Unk_main_vtable_005DAC48 *)param_1,(void *)0x75);
  *(int * *)puVar1 = &data_005D7134;
  *(undefined1 *)((int)puVar1 + 0xd) = 0;
  puVar1 = sub_main_00163A20((Unk_main_vtable_005D5F88 *)(puVar1 + 4),0);
  *(undefined2 *)(puVar1 + 8) = 0x75;
  *(undefined1 *)((int)puVar1 + -3) = 0;
  return (int)(puVar1 + -4);
}

