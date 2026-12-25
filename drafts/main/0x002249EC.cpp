//! 0x002249EC sub_main_002249EC
// twin of 0x0022499C sub_main_0022499C (tools/g6/twinxfer.py, distance 1)
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005D5DD0.h"
#include "Unk_main_vtable_005DA7C0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002A239C(Unk_main_vtable_005DA7C0 *);
extern "C" undefined4 sub_main_002249EC(Unk_main_vtable_005D5DD0 *param_1,Unk_main_vtable_005DA7C0 *param_2, Unk_main_vtable_005DA7C0 *param_3)
{
  sub_main_002A239C(param_3);
  param_1->vf3(param_3);
  return 0;
}