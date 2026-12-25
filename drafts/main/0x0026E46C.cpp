//! 0x0026E46C sub_main_0026E46C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int * sub_main_00188828(int param_1);
extern undefined4 data_00669DC4[];
extern u8 data_005D7924[];
extern int data_006124E0;
extern "C" undefined4 * sub_main_0026E46C(void)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)sub_main_00184910(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0xffffffff;
  iVar3 = data_006124E0;
  *(undefined4 * *)puVar1 = data_00669DC4;
  if (*(char *)(data_005D7924 + 0xd) != '\0') {
    piVar2 = (int *)sub_main_00188828(*(undefined4 *)(data_005D7924 + 0x94));
    if (*piVar2 != 0) {
      iVar3 = *(int *)(iVar3 + 8) + *piVar2 * 300;
      { puVar1[2] = iVar3; return puVar1; }
    }
  }
  iVar3 = iVar3 + 0xc;
  puVar1[2] = iVar3;
  return puVar1;
}

