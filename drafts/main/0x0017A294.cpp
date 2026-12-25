//! 0x0017A294 sub_main_0017A294
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" bool sub_main_0017A294(u8 *param_1,Unk_main_vtable_005DF63C *param_2,undefined2 param_3, undefined2 param_4,undefined2 param_5,undefined2 param_6,undefined2 param_7)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    puVar2 = *(uint **)(param_1 + (*(ushort *)(param_1 + 0x131a) & 1) * 0x60 + (int)param_2 * 4 +
                       0x10b0);
    *(undefined2 *)(puVar2 + 0x10) = param_7;
    *(undefined2 *)((int)puVar2 + 0x42) = param_6;
    *(undefined2 *)(puVar2 + 0x11) = param_5;
    *(undefined2 *)((int)puVar2 + 0x46) = param_4;
    *(undefined2 *)(puVar2 + 0x12) = param_3;
    *puVar2 = *puVar2 | 0x1000000;
  }
  return iVar1 != 0;
}

