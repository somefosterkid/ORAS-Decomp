//! 0x00264C7C sub_main_00264C7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(undefined4 *);
extern "C" int sub_main_0053F67C(undefined4 *);
extern int data_00264D1C;
extern int data_00264D20;
extern undefined4 data_00264D24;
extern int data_005D7348;
extern "C" int sub_main_00264C7C(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = data_00264D20;
  *param_1 = data_00264D1C;
  if (*(char *)(iVar2 + 6) != '\0') {
    sub_main_0017E9BC();
    piVar3 = (int *)param_1[2];
    if (piVar3 != (int *)param_1[4]) {
      do {
        (**(code **)(*piVar3 + 8))(piVar3);
        piVar3 = (int *)piVar3[1];
      } while (piVar3 != (int *)param_1[4]);
    }
    sub_main_0017EA10(param_1 + 6);
  }
  uVar1 = data_00264D24;
  *(undefined1 *)(iVar2 + 6) = 0;
  param_1[6] = uVar1;
  param_1[7] = data_005D7348;
  iVar2 = sub_main_0053F67C(param_1 + 1);
  return iVar2 + -4;
}

