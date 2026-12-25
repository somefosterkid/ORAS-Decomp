//! 0x002C8FFC sub_main_002C8FFC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002C8FFC(int *param_1,undefined4 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  int iVar2;
  undefined1 uStack_10;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x2e0040;
  { int sb0 = iVar2 + 0x80; uStack_10 = ((u8)(u32)(param_3));
  *(undefined1 *)(sb0 + 0x4) = uStack_10;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    *param_2 = *(undefined4 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

