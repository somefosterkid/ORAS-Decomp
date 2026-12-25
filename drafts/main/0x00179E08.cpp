//! 0x00179E08 sub_main_00179E08
// fuzzy twin of 0x001642C0 sub_main_001642C0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_00179E08(u8 *param_1,Unk_main_vtable_005DF63C *param_2,undefined2 param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = *(uint **)(param_1 + (uint)*(ushort *)(param_1 + 0x131e) * 4 + 0x10a0);
  *(undefined2 *)((int)puVar2 + (int)param_2 * 2 + 0x24) = param_3;
  if (param_2 == (Unk_main_vtable_005DF63C *)0x0) {
    uVar3 = *puVar2 | 0x100;
  }
  else {
    if (param_2 != (Unk_main_vtable_005DF63C *)0x1) {
      return 1;
    }
    uVar3 = *puVar2 | 0x200;
  }
  *puVar2 = uVar3;
  return 1;
}