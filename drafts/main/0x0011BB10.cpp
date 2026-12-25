//! 0x0011BB10 sub_main_0011BB10
// fuzzy twin of 0x002E6B04 sub_main_002E6B04 (tools/g6/fuzzytwin.py, similarity 0.576)
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0062AB54;
extern "C" uint sub_main_0011BB10(Unk_main_vtable_005DF63C *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = ((int)armintr_tls());
  *(undefined4 *)(iVar5 + 0x80) = 0x80000;
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x180; puVar4 = (undefined4 *)(sb0 + 0x0);
  uVar6 = *puVar4;
  uVar7 = *(undefined4 *)(sb0 + 0x4);
  *(Unk_main_vtable_005DF63C **)(sb0 + 0x4) = param_1;
  *puVar4 = 0x800002;
  uVar1 = data_0062AB54;
  armintr_svc50();
  uVar3 = data_0062AB54 & 0x80000000;
  *puVar4 = uVar6;
  *(undefined4 *)(sb0 + 0x4) = uVar7; }
  if (uVar3 == 0) {
    uVar1 = *(uint *)(iVar5 + 0x84);
  }
  return uVar1;
}