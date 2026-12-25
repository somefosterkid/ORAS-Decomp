//@flags: fpregO2
//! 0x00192BCC sub_main_00192BCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" bool sub_main_00192BCC(u8 *param_1,int param_2,undefined2 param_3)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    puVar2 = *(uint **)(param_1 + (*(ushort *)(param_1 + 0x131a) & 1) * 0x60 + param_2 * 4 + 0x10b0)
    ;
    *(undefined2 *)((int)puVar2 + 0xa2) = param_3;
    *puVar2 = *puVar2 | 0x10000000;
  }
  return iVar1 != 0;
}

