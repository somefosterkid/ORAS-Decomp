//@flags: O2
//! 0x00271D68 sub_main_00271D68
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00206148(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern int data_005D52F4;
extern int data_005D8248;
extern "C" void sub_main_00271D68(Unk_main_vtable_005DAC48 *param_1,undefined4 *param_2,undefined4 param_3, undefined4 *param_4,undefined1 param_5,undefined1 param_6)
{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = *param_2;
  puVar1 = (undefined4 *)sub_main_00206148(param_1,&uStack_18);
  *(int * *)puVar1 = &data_005D8248;
  uStack_14 = *param_4;
  puVar1 = (undefined4 *)sub_main_002A1348(puVar1 + 8,&uStack_14);
  *(int * *)puVar1 = &data_005D52F4;
  *(undefined1 *)(puVar1 + 4) = param_5;
  *(undefined1 *)(puVar1 + 5) = param_6;
  *(undefined2 *)((int)puVar1 + 0x12) = 0;
  *(undefined1 *)((int)puVar1 + 0x35) = 1;
  return;
}

