//! 0x002C684C sub_main_002C684C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0022022C;
extern uint data_006172D4;
extern "C" bool sub_main_002C684C(undefined2 param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(int * *)(iVar2 + 0x80) = &data_0022022C;
  *(undefined2 *)(iVar2 + 0x84) = param_1;
  armintr_svc50();
  uVar1 = data_006172D4;
  if ((data_006172D4 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

