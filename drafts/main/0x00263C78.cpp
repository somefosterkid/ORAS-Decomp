//@flags: O2
//! 0x00263C78 sub_main_00263C78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_004AAAA8(...);
extern int data_00263BDC;
extern int data_00263BE0;
extern "C" undefined4 sub_main_00263C78(u8 *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  iVar5 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  iVar2 = iVar2 + 0x58;
  sub_main_0017E9BC(0);
  iVar1 = data_00263BDC;
  piVar4 = (int *)**(int **)(param_1 + 100);
  do {
    if (!(piVar4 == (int *)*(int *)(param_1 + 100))) {
      if ((iVar3 = sub_main_004AAAA8(piVar4 + 3,*(int *)(iVar1 + 0x164) + 0x34,0)) == param_2) {
        iVar5 = (int)(piVar4 + 2);
        goto LAB_00263afc;
      }
      piVar4 = (int *)*piVar4;
    }
    else {
LAB_00263afc:
      if (iVar5 == 0) {
        sub_main_0017EA10(iVar2);
        return data_00263BE0;
      }
      if (*(int *)(iVar5 + 0x78) != -1) {
        if ((iVar1 = sub_main_004AAAA8(iVar5 + 4,*(int *)(iVar1 + 0x164) + 0x84,0)) == 0) {
          sub_main_0017EA10(iVar2, 0);
          return 100;
        }
        sub_main_0017EA10(iVar2, 0);
        return 0x6e;
      }
      if (*(int *)(iVar5 + 0x8c) == 0) {
        sub_main_0017EA10(iVar2, 0);
        return 200;
      }
      iVar1 = sub_main_004AAAA8(iVar5 + 4,*(int *)(iVar1 + 0x164) + 0x84,0);
      if (iVar1 == 0) {
        sub_main_0017EA10(iVar2, 0);
        return 0xc9;
      }
      sub_main_0017EA10(iVar2, 0);
      return 0xd2;
    }
  } while( true );
}

