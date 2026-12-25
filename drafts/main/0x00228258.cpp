//! 0x00228258 sub_main_00228258
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5ED8[];
extern "C" int sub_main_00228144(void);
extern "C" undefined4 * sub_main_00228258(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar7_c2;
  undefined8 uVar7_c;
  
  *param_1 = ((int)data_005D5ED8);
  iVar1 = sub_main_00228144();
  puVar5 = *(undefined4 **)(iVar1 + 4);
  uVar7 = sub_main_00228144();
  uVar7_c2 = uVar7;
  uVar7_c = uVar7_c2;
  puVar3 = (undefined4 *)((ulonglong)uVar7_c >> 0x20);
  while( true ) {
    bVar6 = puVar5 != *(undefined4 **)((int)uVar7_c + 0xc);
    if (bVar6) {
      puVar3 = puVar5;
    }
    if (!bVar6 || puVar5 == param_1) break;
    puVar5 = (undefined4 *)puVar3[1];
  }
  iVar1 = sub_main_00228144();
  iVar2 = puVar5[2];
  iVar4 = puVar5[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = iVar4;
  }
  puVar5[2] = 0;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar2;
  }
  puVar5[1] = 0;
  if (*(undefined4 **)(iVar1 + 4) == puVar5) {
    *(int *)(iVar1 + 4) = iVar4;
  }
  if (*(undefined4 **)(iVar1 + 8) == puVar5) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
  return param_1;
}

