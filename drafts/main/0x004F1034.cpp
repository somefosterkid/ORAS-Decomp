//! 0x004F1034 sub_main_004F1034
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_main_001F43F0(void);
extern "C" uint sub_main_001F7CFC(...);
extern u32 data_0062AC64[];
extern "C" int sub_main_004F1034(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = sub_main_001F7CFC(*data_0062AC64);
    uVar3 = uVar3 >> 0x1f ^ 1;
    *(char *)(param_1 + 8) = (char)uVar3;
    if (uVar3 == 0) {
      uVar1 = sub_main_001F43F0();
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(param_1 + 9) = uVar1;
    iVar2 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

