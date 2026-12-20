//@flags: fpregO2
//! DllSparring:0x00010DE0 sub_DllSparring_00010DE0
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllSparring_vtable_000198A8 * sub_DllSparring_00000180(...);
extern "C" int * sub_DllSparring_00009E68(...);
extern "C" int * sub_DllSparring_00010DE0(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  Unk_DllSparring_vtable_000198A8 *pUVar1;
  int *piVar2;
  
  pUVar1 = (Unk_DllSparring_vtable_000198A8 *)sub_DllSparring_00000180(0xa4, param_2);
  if (pUVar1 == (Unk_DllSparring_vtable_000198A8 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = sub_DllSparring_00009E68(pUVar1);
  }
  reinterpret_cast<Unk_DllSparring_vtable_000198A8 *>(piVar2)->vf5(param_3);
  return piVar2;
}

