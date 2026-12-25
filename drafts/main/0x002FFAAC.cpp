//@flags: O2
//! 0x002FFAAC _ZdlPv
#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_0012BCA4j(...);
extern "C" uint _ZdlPv(Unk_main_vtable_005DDA20 *ptr)
{
  int *piVar1;
  uint uVar2;
  
  if (ptr == (Unk_main_vtable_005DDA20 *)0x0) {
    return 0;
  }
  piVar1 = (int *)_Z12sub_0012BCA4j(*(uint *)(ptr[-1].unk_4 + 0x28));
  uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  if (uVar2 != *(uint *)(ptr[-1].unk_4 + 0x28)) {
    piVar1 = (int *)_Z12sub_0012BCA4j(*(uint *)(ptr[-1].unk_4 + 0x28));
    (**(code **)(*piVar1 + 0x5c))(piVar1,(int)ptr - (uint)*(ushort *)(ptr[-1].unk_4 + 0x2c));
                    /* WARNING: Could not recover jumptable at 0x002ff92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1);
    return uVar2;
  }
  (**(code **)(*piVar1 + 0x4c))(piVar1);
                    /* WARNING: Could not recover jumptable at 0x002ff958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,(int)ptr - (uint)*(ushort *)(ptr[-1].unk_4 + 0x2c));
  return uVar2;
}

