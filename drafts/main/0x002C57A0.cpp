//! 0x002C57A0 sub_main_002C57A0
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_002C57A0(uint *param_1,Unk_main_vtable_005DF63C *param_2)
{
  uint uVar1;
  int iVar2;
  undefined2 uStack_c;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x50040;
  uStack_c = ((u16)(u32)(param_2));
  *(undefined2 *)(iVar2 + 0x84) = uStack_c;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

