//! 0x0012746C sub_main_0012746C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00134FB4(...);
extern int data_005DBFD4;
extern int data_005DC1C4;
extern "C" void sub_main_0012746C(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_00134FB4();
  *(int * *)puVar1 = &data_005DBFD4;
  puVar1[0x17] = 0;
  ((int * *)puVar1)[0x16] = &data_005DC1C4;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  *(undefined1 *)(puVar1 + 0x20) = 1;
  *(undefined1 *)((int)puVar1 + 0x81) = 0;
  undefined4 * puVar1_t73 = puVar1;
  *(undefined1 *)((int)puVar1_t73 + 0x82) = 1;
  return;
}

