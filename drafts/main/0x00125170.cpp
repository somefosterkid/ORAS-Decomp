//! 0x00125170 sub_main_00125170
#include "types.h"
#include "armintr.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_FlagBlock.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00125170(uint *param_1, Unk_DllField_vtable_00107604 *param_2, int in_r2, int in_r3)
{
  uint uVar1;
  Unk_FlagBlock *in_r3;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x10800;
  __aeabi_memcpy4((Unk_FlagBlock *)(iVar2 + 0x84),(Unk_FlagBlock *)param_2,
                  (Unk_main_vtable_005DAC48 *)0x80);
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

