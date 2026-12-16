//! 0x0023795C sub_main_0023795C
#include "types.h"
#include "main/Unk_sub_main_0023795C_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern u8 data_00687CC4[];
//! 0x0023795C sub_main_0023795C
extern "C" void sub_main_0023795C(void) {
  int k77 = 100;
  int k52 = k77;
  Unk_sub_main_0023795C_iVar1 *iVar1;
  int iVar2;
  
  iVar1 = (Unk_sub_main_0023795C_iVar1 *)data_00687CC4;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    iVar1->m_C = k52;
  }
  else {
    *(undefined4 *)(iVar1->m_8 + iVar2 * 4) = k52;
  }
  return;
}

