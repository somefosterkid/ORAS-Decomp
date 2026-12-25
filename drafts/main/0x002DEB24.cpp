//! 0x002DEB24 sub_main_002DEB24
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00190000;
extern uint data_00616EA4;
extern "C" uint sub_main_002DEB24(undefined1 param_1,undefined1 param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(int * *)(iVar2 + 0x80) = &data_00190000;
  *(undefined1 *)(iVar2 + 0x84) = param_1;
  *(undefined1 *)(iVar2 + 0x88) = param_2;
  armintr_svc50();
  uVar1 = data_00616EA4;
  if ((data_00616EA4 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

