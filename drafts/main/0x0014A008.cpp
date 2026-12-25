//! 0x0014A008 sub_main_0014A008
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00166658(void);
extern "C" undefined4 * sub_main_0014A008(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_00166658();
  *(undefined4 * *)puVar1 = ((undefined4 *)0xE1A02000U);
  puVar1[8] = 0;
  puVar1[9] = 0;
  ((undefined4 * *)puVar1)[10] = puVar1 + 10;
  ((undefined4 * *)puVar1)[0xb] = puVar1 + 10;
  puVar1[0xc] = 0;
  ((undefined4 * *)puVar1)[0xd] = puVar1 + 0xd;
  ((undefined4 * *)puVar1)[0xe] = puVar1 + 0xd;
  return puVar1;
}

