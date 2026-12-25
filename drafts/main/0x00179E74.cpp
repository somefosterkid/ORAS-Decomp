//@flags: fpregO2
//! 0x00179E74 sub_main_00179E74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
//! 0x00179E74 sub_main_00179E74
extern "C" bool sub_main_00179E74(u8 *param_1,int param_2,int param_3,undefined1 param_4)
{
  int param_2_c = param_2;
  int param_3_c42;
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar1_c;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_0017E458();
  iVar1_c = iVar1;
  uVar3 = 0;
  param_3_c42 = param_3;
  if (iVar1_c != 0) {
    puVar2 = *(uint **)(param_1_c + (*(ushort *)(param_1_c + 0x131a) & 1) * 0x60 + param_2_c * 4 + 0x10b0)
    ;
    *(char *)(puVar2 + 0xe) = (char)param_3_c42;
    if (param_3_c42 == 0) {
      *(undefined1 *)((int)puVar2 + 0x35) = param_4;
    }
    *puVar2 = *puVar2 | 0x20000;
    uVar3 = 1;
  }
  return uVar3;
}

