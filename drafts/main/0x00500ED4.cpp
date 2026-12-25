//! 0x00500ED4 sub_main_00500ED4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 *data_0068D5FC;
extern u8 data_005D4D04[];
extern undefined4 * data_00500F3C;
extern int data_0068D598;
extern "C" void sub_main_00500ED4(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = data_00500F3C;
  data_00500F3C[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  uVar2 = ((undefined4)data_005D4D04);
  puVar1[0x18] = 0xffffffff;
  *puVar1 = uVar2;
  puVar1[0x17] = 0;
  puVar1 = data_0068D5FC;
  *data_0068D5FC = data_0068D598;
  puVar1[1] = 0;
  return;
}

