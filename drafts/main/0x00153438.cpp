//@flags: fpreg
//! 0x00153438 sub_main_00153438
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte sub_main_00128768(...);
extern "C" uint sub_main_0016BDE4(...);
extern "C" int sub_main_00153438(void)
{
  uint uVar1;
  char bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = sub_main_0016BDE4();
  uVar4 = uVar3 & 3;
  uVar1 = (uVar3 & 0xf) >> 2;
  uVar3 = ((uVar3 & 0xffff) >> 8 & 0xf) >> 2;
  bVar2 = sub_main_00128768();
  switch(bVar2) {
  default:
    return 0;
  case 2:
    return uVar1 + uVar3 * 2;
  case 3:
    return uVar1 + (uVar4 + uVar3 * 2) * 2;
  case 4:
  case 7:
    return (uVar4 + uVar3 * 2) * 3 + uVar1;
  case 5:
    return uVar3 * 3 + uVar4;
  }
}

