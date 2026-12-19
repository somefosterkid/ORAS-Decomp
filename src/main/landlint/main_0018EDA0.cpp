//! 0x0018EDA0 sub_main_0018EDA0
#include "types.h"
#include "main/sub_main_00190C80.h"
#include "main/sub_main_002FEF64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" undefined4 sub_main_0018EDA0(int param_1,int param_2,int param_3)
{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  
  if (param_2 != 0 && param_3 != 0) {
    if (param_1 != 2) {
      return 0xfffffffb;
    }
    pcVar2 = (char *)sub_main_00190C80(param_2, param_3);
    if ((pcVar2 != (char *)0x0) &&
       (cVar1 = *pcVar2, piVar3 = (int *)sub_main_002FEF64(),
       (*(byte *)(*(u8 **)piVar3 + (int)cVar1) & 0x38) == 0)) {
      return 1;
    }
  }
  return 0;
}

