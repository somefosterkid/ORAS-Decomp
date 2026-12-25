//! 0x0026E158 sub_main_0026E158
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int * sub_main_00188828(int param_1);
extern int data_006124ED;
extern int data_00612574;
extern int data_00669DCC;
extern int data_0026E020;
extern int data_0026E024;
extern "C" void sub_main_0026E158(int param_1,u8 *param_2)
{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = data_0026E020;
  if (*(char *)(data_0026E024 + 0xd) != '\0') {
    piVar2 = (int *)sub_main_00188828(*(undefined4 *)(data_0026E024 + 0x94));
    if (*piVar2 != 0) {
      iVar5 = ((int)&data_00669DCC) + *piVar2 * 300;
      goto LAB_0026dfb0;
    }
  }
  iVar5 = 0x669dd0;
LAB_0026dfb0:
  if (param_1 < 0xf) {
    uVar3 = *(uint *)(param_2 + 8);
    uVar1 = *(ushort *)(param_2 + 6);
    sub_main_0017E9BC(iVar5 + 4);
    iVar4 = iVar5 + param_1 * 8;
    *(uint *)(iVar4 + 0x38) = ((uint)(uVar1 >> 8) << 8 | uVar1 & 0xff) << 0x10 | 0x208;
    *(uint *)(iVar4 + 0x3c) =
         uVar3 & 0xff000000 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
         uVar3 & 0xff;
    sub_main_0017EA10(iVar5 + 4);
  }
  return;
}

