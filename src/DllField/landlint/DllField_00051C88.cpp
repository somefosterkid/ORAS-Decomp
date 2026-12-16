//! DllField:0x00051C88 sub_DllField_00051C88
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_000002D8(...);
extern "C" undefined4 sub_DllField_00051C88(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = sub_DllField_00001048();
  piVar2 = (int *)(*(int *)(iVar1 + 0x1c) + 0x88);
  if (*piVar2 == 0) {
    sub_DllField_00000330(0, 0, 0);
  }
  iVar1 = *piVar2;
  if (*(int *)(iVar1 + 4) != 0) {
    sub_DllField_000002D8();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*piVar2 != 0) {
    _ZdlPv();
    *piVar2 = 0;
  }
  return 0;
}

