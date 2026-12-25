//@flags: fpregO2
//! 0x0019498C sub_main_0019498C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_0019498C(u8 *param_1,int param_2,u8 *param_3)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_0017E458();
  uVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = *(uint **)(param_1 + (*(ushort *)(param_1 + 0x131a) & 1) * 0x60 + param_2 * 4 + 0x10b0)
    ;
    if (*(short *)(*(int *)(param_1 + (uint)*(ushort *)(param_1 + 0x131c) * 0x60 + param_2 * 4 +
                           0x1170) + 8) == *(short *)(param_3 + 0x12)) {
      *(short *)((int)puVar2 + 0xbe) = *(short *)(param_3 + 0x12);
      *(ushort *)(puVar2 + 0x2f) =
           (ushort)puVar2[0x2f] & 0xfffd | ((short)*(char *)(param_3 + 0x10) & 1U) << 1;
      puVar2[0x2c] = *(uint *)(param_3 + 4) >> 0x10 | *(uint *)(param_3 + 4) << 0x10;
      *puVar2 = *puVar2 | 8;
    }
    uVar3 = 1;
  }
  return uVar3;
}

