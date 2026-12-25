//! 0x002CAB44 sub_main_002CAB44
// fuzzy twin of 0x002C92D8 sub_main_002C92D8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_002CAB44(uint *param_1,undefined4 param_2,int param_3,Unk_main_vtable_005DAC48 *param_4)
{
  uint uVar1;
  int iVar2;
  undefined1 uStack_c;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0xc0082;
  { int sb0 = iVar2 + 0x80; *(int *)(sb0 + 0x4) = param_3;
  uStack_c = ((u8)(u32)(param_4));
  *(undefined1 *)(sb0 + 0x8) = uStack_c;
  *(undefined4 *)(sb0 + 0x10) = param_2;
  *(uint *)(sb0 + 0xC) = param_3 << 4 | 10;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}