//@flags: fpreg
//! 0x00208C7C sub_main_00208C7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00208C7C(int *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (!(*(char *)(data_006124E0 + 0x11) == '\0')) {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = iVar3 + 0x88;
  } else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = iVar3 + 0x58;
  }
  sub_main_0017E9BC(iVar3);
  iVar1 = *(int *)(param_1[0x19] + 8);
  (**(code **)(*param_1 + 0x54))(param_1);
  if (iVar1 != param_1[0x19]) {
    do {
      piVar4 = *(int **)(iVar1 + 0x34);
      iVar2 = (**(code **)(*piVar4 + 0x48))(piVar4);
      if (iVar2 != -1) {
        (**(code **)(*piVar4 + 0x40))(piVar4,param_2);
      }
      iVar2 = *(int *)(iVar1 + 0xc);
      if (!(*(int *)(iVar1 + 0xc) == 0)) {
        do {
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar1 + 8);
        } while (*(int *)(iVar1 + 8) != 0);
      } else {
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar1 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar1 = iVar2;
            iVar2 = *(int *)(iVar1 + 4);
          } while (iVar1 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar1 + 0xc) != iVar2) {
          iVar1 = iVar2;
        }
      }
    } while (iVar1 != param_1[0x19]);
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  sub_main_0017EA10(iVar3);
  return;
}

