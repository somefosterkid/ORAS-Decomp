//! 0x0016426C sub_main_0016426C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" bool sub_main_0016426C(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_0017E458();
  uVar3 = 0;
  if (iVar1 != 0) {
    if ((Unk_main_vtable_005DF63C *)0x7fff < param_2) {
      param_2 = (Unk_main_vtable_005DF63C *)0x7fff;
    }
    puVar2 = *(uint **)(param_1 + (uint)*(ushort *)(param_1 + 0x131e) * 4 + 0x10a0);
    *(short *)(puVar2 + 7) = (short)param_2;
    *puVar2 = *puVar2 | 0x20000000;
    uVar3 = 1;
  }
  return uVar3;
}

