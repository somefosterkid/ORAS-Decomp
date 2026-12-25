//! 0x0016F9FC sub_main_0016F9FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(int);
extern "C" void sub_main_0016F9FC(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((piVar2 = (int *)*param_1) == (int *)0x0) {
    return;
  }
  iVar1 = piVar2[1];
  if (*piVar2 != iVar1) {
    piVar2[1] = iVar1 - (iVar1 - *piVar2 & 0xfffffffcU);
    if (*param_1 == 0) { *param_1 = 0; return; }
  }
  puVar3 = (undefined4 *)*param_1;
  sub_main_00160F18(*puVar3);
  _ZN24Unk_main_vtable_005D6018dlEPv(puVar3);
  *param_1 = 0;
  return;
}

