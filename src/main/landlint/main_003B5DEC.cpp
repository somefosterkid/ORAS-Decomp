//! 0x003B5DEC sub_main_003B5DEC
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_00169100(...);
extern "C" ulonglong sub_main_003B5DEC(Unk_main_vtable_005DE8D4 *param_1)
{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    uVar3 = sub_main_00169100(param_1,uVar1 + 0x10 & 0xff);
    if ((int)uVar3 != 0) {
      iVar2 = iVar2 + 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  return ((ulonglong)((int)(uVar3 >> 0x20)) << 32 | (ulonglong)(u32)(iVar2)) & 0xffffffff000000ff;
}

