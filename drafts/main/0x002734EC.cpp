//! 0x002734EC sub_main_002734EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern u8 data_006699FC[];
extern "C" undefined4 sub_main_002734EC(void)
{
  u8 *iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = data_006699FC;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(iVar1 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4);
  }
  return *puVar3;
}

