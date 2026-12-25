//! 0x00102AC4 sub_main_00102AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006AB714[];
//! 0x00102AC4 sub_main_00102AC4
extern "C" void sub_main_00102AC4(uint param_1)
{
  int iVar1;
  u32 iVar2;
  int iVar3;
  int iVar2_s;
  
  iVar1 = ((int)data_006AB714);
  iVar3 = ((int)data_006AB714) + -0x7c;
  *(int *)(((int)data_006AB714) + 100) = iVar3;
  *(int *)(iVar1 + 0x60) = iVar1;
  iVar1 = ((int)0x66D619E1);
  iVar2 = 0x37;
  for (;;) { if (0 >= iVar2) break; 
    *(uint *)(iVar3 + (iVar2 + -1) * 4) = (param_1 >> 0x10) + param_1;
    param_1 = ((int)0x10DCD) * param_1 + iVar1;
    iVar2_s = iVar2_s + -1;
}
  return;
}

