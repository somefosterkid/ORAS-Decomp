//! 0x001685D4 sub_main_001685D4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E278(...);
extern "C" uint sub_main_001685D4(u8 *param_1,u8 *param_2)
{
  u8 uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar1 = 0;
  }
  else {
    iVar2 = sub_main_0014E278((Unk_main_vtable_005DE89C *)
                              (*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 10) * 2),
                              *(Unk_DllField_vtable_00107604 **)(param_2 + 4),
                              (uint)*(ushort *)(param_1 + 8) - (uint)*(ushort *)(param_1 + 10));
    uVar3 = iVar2 + (uint)*(ushort *)(param_1 + 10);
    uVar1 = uVar3 & 0xffff;
    *(short *)(param_1 + 10) = (short)uVar3;
  }
  return uVar1;
}

