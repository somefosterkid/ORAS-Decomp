//! 0x0010F374 sub_main_0010F374
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0062ABC4;
extern "C" uint sub_main_0010F374(s32 unused, uint param_1)
{
  uint uVar1;
  int iVar2;
  
  if (param_1 < 4) {
    iVar2 = ((int)armintr_tls());
    *(undefined4 *)(iVar2 + 0x80) = 0x60040;
    *(int *)(iVar2 + 0x84) = 1 << (param_1 & 0xff);
    armintr_svc50();
    uVar1 = data_0062ABC4;
    if ((data_0062ABC4 & 0x80000000) == 0) {
      uVar1 = *(uint *)(iVar2 + 0x84);
    }
    return uVar1;
  }
  return 0xd8e06bed;
}

