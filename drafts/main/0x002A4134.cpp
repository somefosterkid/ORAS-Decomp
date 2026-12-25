//! 0x002A4134 sub_main_002A4134
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00188828(int param_1);
extern u8 data_006124E0[];
extern u8 data_0066AC08[];
extern "C" int sub_main_002A4134(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = ((int)data_0066AC08) + (uint)*(byte *)(param_1 + 4) * 0x1c0;
  if (*(char *)(data_006124E0 + 0xd) != '\0') {
    piVar1 = (int *)sub_main_00188828(*(undefined4 *)(data_006124E0 + 0x94));
    if (*piVar1 != 0) {
      return *(int *)(iVar2 + 8) + *piVar1 * 0xd8;
    }
  }
  return iVar2 + 0x10;
}

