//! 0x00179EDC sub_main_00179EDC
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" bool sub_main_00179EDC(float param_1, Unk_main_vtable_005DF63C *param_2, int param_3)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    puVar2 = *(uint **)(param_2[0xd].unk_50 +
                       param_3 * 4 + (*(ushort *)(param_2[0xf].unk_50 + 10) & 1) * 0x60 + 0x20);
    *(float *)(puVar2 + 0xd) = param_1;
    *puVar2 = *puVar2 | 0x40000;
  }
  return iVar1 != 0;
}

