//@flags: fpregO2
//! 0x00422B54 sub_main_00422B54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2);
extern "C" int * sub_main_00162530(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00224B04(...);
extern "C" void sub_main_00423154(...);
extern undefined4 data_00422C90;
extern u32 data_00422C94[];
extern undefined4 data_00422C98[];
static undefined4 sub_main_00422B54_body(u8 *param_1, undefined4 param_2, int param_3, undefined4 param_4, s32 k0) {
  undefined4 *iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iStack_28;
  int iStack_24;
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(char *)(param_1 + 4) != '\0')) {
    *(undefined1 *)(param_1 + 5) = 1;
    uVar3 = data_00422C90;
    *(undefined4 *)(param_1 + 0x14) = k0;
    iVar1 = sub_main_0018490C(0x78);
    if (iVar1 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)sub_main_00162530(iVar1,k0);
      if (piVar5 != (int *)0x0) {
        sub_main_00147120(&iStack_28,uVar3);
        piVar5[0x16] = iStack_28;
        piVar5[0x17] = iStack_24;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = param_2;
    iStack_28 = param_3;
    iStack_24 = param_4;
    iVar1 = sub_main_00224B04(*(undefined4 *)(param_1 + 0x10),piVar5,param_2);
    if (iVar1 != 0) {
      *(int **)(param_1 + 0x14) = piVar5;
      puVar2 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = *data_00422C94;
        uVar4 = data_00422C94[1];
        ((u8 * *)puVar2)[1] = param_1;
        puVar2[2] = uVar3;
        puVar2[3] = uVar4;
        *(undefined4 * *)puVar2 = data_00422C98;
        ((int * *)puVar2)[4] = piVar5;
        sub_main_001464C4(piVar5,2);
        sub_main_0014649C(piVar5,puVar2,k0,1);
      }
      return 1;
    }
    sub_main_00423154(param_1);
    *(undefined4 *)(param_1 + 0x14) = k0;
    *(undefined1 *)(param_1 + 5) = k0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  return 0;
}

extern "C" undefined4 sub_main_00422B54(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4) {
    return sub_main_00422B54_body(param_1, param_2, param_3, param_4, 0);
}

