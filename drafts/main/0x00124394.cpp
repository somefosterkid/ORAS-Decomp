//! 0x00124394 sub_main_00124394
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124348(int *param_1);
extern "C" undefined4 sub_main_00124394(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ((int)armintr_tls());
  if (iVar1 != *(int *)(param_1 + 4)) {
    iVar1 = sub_main_00124348((int *)param_1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = ((int)armintr_tls());
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 1;
}

