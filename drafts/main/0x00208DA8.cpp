//@flags: fpreg
//! 0x00208DA8 sub_main_00208DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int, int, int);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_0021ABFC(int *, u8 *, u8 *, s32);
extern u8 data_0059CFB8[];
extern u8 data_006124E0[];
extern u8 data_00208F6C[];
static void sub_main_00208DA8_body(u8 *param_1, int param_2, s32 k0) {
  u8 *uVar1;
  u8 *uVar2;
  
  uVar2 = data_0059CFB8;
  uVar1 = data_00208F6C;
  if (!(*(char *)(data_006124E0 + 0x14) == '\0')) {
    int iVar6;
    int *piVar4;
    iVar6 = 0;
    if (!(*(char *)(data_006124E0 + 0x11) == '\0')) {
      int iVar3;
      iVar3 = sub_main_0017F058(0);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xc);
      }
      iVar6 = iVar6 + 0x88;
    } else {
      int iVar3;
      iVar3 = sub_main_0017F058(0, 0);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xc);
      }
      iVar6 = iVar6 + 0x58;
    }
    sub_main_0017E9BC(iVar6, 0, 0);
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x80);
    for (;;) { int *piVar5;  if (!(piVar5 = piVar4, piVar5 != *(int **)(param_1 + 0x80))) break; 
      piVar4 = (int *)piVar5[2];
      if (!((param_2 == 0) && ((*(char *)&piVar4[0x23]) != '\0'))) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        piVar4 = *(int **)(param_1 + 0x80);
        if (piVar5 != *(int **)(param_1 + 0x80)) {
          piVar4 = (int *)*piVar5;
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
          *piVar5 = *(int *)(param_1 + 0x74);
          *(int **)(param_1 + 0x74) = piVar5;
        }
      } else {
        sub_main_0021ABFC(piVar4,uVar1,uVar2,k0);
        piVar4 = (int *)*piVar5;
      }
    }
    sub_main_0017EA10(iVar6, 0);
  } else {
    int *piVar4;
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x80);
    for (;;) { int *piVar5;  if (!(piVar5 = piVar4, piVar5 != *(int **)(param_1 + 0x80))) break; 
      piVar4 = (int *)piVar5[2];
      if (!((param_2 == 0) && ((*(char *)&piVar4[0x23]) != '\0'))) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        piVar4 = *(int **)(param_1 + 0x80);
        if (piVar5 != *(int **)(param_1 + 0x80)) {
          piVar4 = (int *)*piVar5;
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
          *piVar5 = *(int *)(param_1 + 0x74);
          *(int **)(param_1 + 0x74) = piVar5;
        }
      } else {
        sub_main_0021ABFC(piVar4,uVar1,uVar2,k0);
        piVar4 = (int *)*piVar5;
      }
    }
  }
  return;
}

extern "C" void sub_main_00208DA8(u8 *param_1,int param_2) {
    sub_main_00208DA8_body(param_1, param_2, 111);
}

