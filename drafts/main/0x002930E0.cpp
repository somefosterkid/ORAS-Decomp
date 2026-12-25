//@flags: O2
//! 0x002930E0 sub_main_002930E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00258298(void);
extern "C" undefined4 *sub_002A3580(void);
extern undefined4 * data_005D965C;
extern int data_005D8330;
extern undefined4 data_0060EF28;
extern "C" void sub_main_002930E0(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0x84;
  sub_main_00258298();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)sub_002A3580();
    *(undefined4 * *)puVar3 = data_005D965C;
    uVar1 = data_0060EF28;
    puVar3[0x16] = puVar3[0x16] & 0x3fffff | *(int *)(data_005D8330 + 0x78) << 0x16;
    puVar3[0x20] = 0;
    *puVar3 = uVar1;
  }
  return;
}

