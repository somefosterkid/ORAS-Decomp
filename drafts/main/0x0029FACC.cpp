//! 0x0029FACC sub_main_0029FACC
#include "types.h"
#include "Unk_main_vtable_005DA5C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0029F984(Unk_main_vtable_005DA5C4 *, Unk_main_vtable_005DA5C4 *, Unk_main_vtable_005DA5C4 * *, int);
extern "C" void sub_main_0029FACC(s32 unused, Unk_main_vtable_005DA5C4 *param_1, Unk_main_vtable_005DA5C4 *param_2, Unk_main_vtable_005DA5C4 *param_3, Unk_main_vtable_005DA5C4 *param_4)
{
  Unk_main_vtable_005DA5C4 *pUStack_8;
  Unk_main_vtable_005DA5C4 *pUStack_4;
  
  pUStack_8 = param_3;
  pUStack_4 = param_4;
  sub_main_0029F984(param_1,param_2,&pUStack_8,0);
  return;
}

