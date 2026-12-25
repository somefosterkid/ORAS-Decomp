//@flags: fpregO2
//! 0x00279B8C sub_main_00279B8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_00573594(...);
extern "C" undefined4 sub_main_00279B8C(u8 *param_1,ushort param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  sub_main_0017E9BC(param_1 + 8, 0, 0);
  puVar3 = *(ushort **)(param_1 + 0x3c);
  puVar4 = *(ushort **)(param_1 + 0x40);
  iVar1 = (int)puVar4 - (int)puVar3 >> 3;
  while (iVar2 = iVar1, 0 < iVar2) {
    iVar1 = iVar2 / 2;
    if (puVar3[iVar1 * 4] < param_2) {
      puVar3 = puVar3 + iVar1 * 4 + 4;
      iVar1 = (iVar2 - iVar1) + -1;
    }
  }
  if ((puVar4 == puVar3) || (param_2 < *puVar3)) {
    if ((puVar4 == *(ushort **)(param_1 + 0x44)) || (puVar4 != puVar3)) {
      sub_main_00573594(param_1 + 0x3c, 0, 0, 0);
    }
    else {
      *(ushort **)(param_1 + 0x40) = puVar4 + 4;
      if (puVar4 != (ushort *)0x0) {
        *puVar4 = param_2;
        *(undefined4 *)(puVar4 + 2) = param_3;
      }
    }
  }
  sub_main_0017EA10(param_1 + 8, 0);
  return 1;
}

