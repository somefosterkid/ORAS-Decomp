//@flags: fpreg
//! 0x0026E268 sub_main_0026E268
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
extern int data_0026E0F8;
extern int data_0026E0FC;
//! 0x0026E268 sub_main_0026E268
extern "C" void sub_main_0026E268(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = data_0026E0F8;
  if (*(char *)(data_0026E0FC + 0xd) != '\0') {
    piVar1 = (int *)sub_main_00188828(*(undefined4 *)(data_0026E0FC + 0x94));
    if (*piVar1 != 0) {
      int * piVar1_t33 = piVar1;
      iVar2 = data_00669DCC + *piVar1_t33 * 300;
      goto LAB_0026e0bc;
    }
  }
  iVar2 = 0x669dd0;
LAB_0026e0bc:
  if (param_1 < 0x10) {
    sub_main_0017E9BC(iVar2 + 4);
    *(int *)(iVar2 + 0x34) = param_1;
    sub_main_0017EA10(iVar2 + 4);
  }
  return;
}

