//! 0x001063E8 sub_main_001063E8
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined *sub_main_0016F380(int, Unk_main_vtable_005DAC48 *);
extern "C" undefined *sub_main_00193BA0(int, Unk_main_vtable_005DAC48 *);
extern "C" byte *sub_main_002FF9D8(int, int);
extern "C" void sub_main_001063E8(undefined4 param_1)
{
  byte *pbVar1;
  undefined *puVar2;
  
  pbVar1 = sub_main_002FF9D8(0,0x4000026);
  puVar2 = sub_main_0016F380(0,(Unk_main_vtable_005DAC48 *)0x0);
  *(undefined **)(pbVar1 + 4) = puVar2 + 1;
  puVar2 = sub_main_00193BA0(0,(Unk_main_vtable_005DAC48 *)0x0);
  *(undefined **)(pbVar1 + 0xc) = puVar2;
  return;
}

