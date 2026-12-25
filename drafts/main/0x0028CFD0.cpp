//! 0x0028CFD0 sub_main_0028CFD0
#include "types.h"
#include "Unk_main_vtable_005D5F88.h"
#include "Unk_main_vtable_005D92AC.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0025726C(Unk_main_vtable_005DAC48 *);
extern "C" undefined4 *sub_main_0029DD28(Unk_main_vtable_005D5F88 *, int, int);
extern int data_005D92AC;
extern "C" int sub_main_0028CFD0(Unk_main_vtable_005D92AC *param_1)
{
  
  
  undefined4 * puVar1 = (undefined4 *)sub_main_0025726C((Unk_main_vtable_005DAC48 *)param_1);
  *(int * *)puVar1 = &data_005D92AC;
  *(undefined1 *)(puVar1 + 0x26) = 0;
  { Unk_main_vtable_005D5F88 * ld0 = (Unk_main_vtable_005D5F88 *)(puVar1 + 0x27); puVar1 = sub_main_0029DD28(ld0,0, 0);
   }*(undefined2 *)(puVar1 + 8) = 0x6d;
  return (int)(puVar1 + -0x27);
}

