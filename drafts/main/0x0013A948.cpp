//@flags: fpreg
//! 0x0013A948 sub_main_0013A948
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" undefined4 *sub_main_001465F0(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2);
extern "C" void sub_main_00147190(...);
extern "C" void sub_main_0015007C(...);
extern "C" int * sub_main_00162530(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern undefined4 data_005A589C[];
extern "C" void sub_main_0013A948(undefined4 param_1,u8 *param_2)
{
  undefined4 *iVar1;
  undefined4 *puVar2;
  s16 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  
  sub_main_0015007C(param_2,1);
  uVar3 = ((undefined4)0xEA60);
  if (!(*(int *)(param_2 + 0x138) == 0)) {
    iVar1 = sub_main_0018490C(0x78);
    if (iVar1 != 0) {
      piVar6 = (int *)sub_main_00162530(iVar1,0);
      if (piVar6 != (int *)0x0) {
        sub_main_00147120(&iStack_20,uVar3);
        piVar6[0x16] = iStack_20;
        piVar6[0x17] = iStack_1c;
      }
    } else {
      piVar6 = (int *)0x0;
    }
    iVar1 = sub_main_001465F0(*(undefined4 *)(param_2 + 0x138),piVar6);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = *((u32 *)data_005A589C);
        uVar5 = ((u32 *)data_005A589C)[1];
        ((u8 * *)puVar2)[1] = param_2;
        puVar2[2] = uVar3;
        puVar2[3] = uVar5;
        *(undefined4 * *)puVar2 = data_005A589C;
        ((int * *)puVar2)[4] = piVar6;
        sub_main_001464C4(piVar6,2);
        sub_main_0014649C(piVar6,puVar2,0,1);
      }
      goto LAB_0013a484;
    }
    if (*(int **)(param_2 + 0x1b8) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0x1b8) + 0x24))(*(int **)(param_2 + 0x1b8));
    }
    if (piVar6 == (int *)0x0) goto LAB_0013a484;
    pcVar4 = *(code **)(*piVar6 + 4);
  } else {
    piVar6 = *(int **)(param_2 + 0x1b8);
    if (piVar6 == (int *)0x0) goto LAB_0013a484;
    pcVar4 = *(code **)(*piVar6 + 0x24);
  }
  (*pcVar4)(piVar6);
LAB_0013a484:
  auStack_18[0] = 1;
  sub_main_00147190(param_1,auStack_18);
  return;
}

