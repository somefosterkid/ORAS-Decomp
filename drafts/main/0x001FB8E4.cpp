//! 0x001FB8E4 sub_main_001FB8E4
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0062C6B0;
extern "C" bool sub_main_001FB8E4(Unk_main_vtable_005DAE24 *param_1,int param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0xd0042;
  *(int *)(iVar2 + 0x84) = param_2;
  *(Unk_main_vtable_005DAE24 **)(iVar2 + 0x8c) = param_1;
  *(uint *)(iVar2 + 0x88) = param_2 << 0xe | 2;
  armintr_svc50();
  uVar1 = data_0062C6B0;
  if ((data_0062C6B0 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

