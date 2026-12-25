//! 0x002895BC sub_main_002895BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170E9C(...);
extern "C" undefined4 sub_main_00173464(undefined4 *, int *);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" int sub_main_0029F604(int *);
extern u32 * data_00240BEC;
extern undefined4 data_00240BF0;
extern int data_00240BF4;
extern u32 data_00289660[];
extern undefined4 data_00289664[];
extern int data_00289668;
extern "C" void sub_main_002895BC(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  int sk_fffffff4;
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *apuStack_18 [2];
  
  iVar2 = (**(code **)(*(int *)param_1[0x5c] + 8))((int *)param_1[0x5c],param_1 + 0x3e);
  if (iVar2 == 0) {
    uVar5 = sub_main_00173464(apuStack_18,&sk_fffffff4);
    (**(code **)(*param_1 + 0x34))(param_1,uVar5);
    return;
  }
  sub_main_0029F604(param_1);
  puVar3 = (undefined4 *)sub_main_0018490C(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    param_4 = (undefined4 *)&data_00289668;
    uVar5 = *data_00289660;
    uVar6 = data_00289660[1];
    *(undefined4 * *)puVar3 = data_00289664;
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    ((int * *)puVar3)[3] = &data_00289668;
  }
  piVar4 = param_1 + 1;
  do {
    bVar1 = (bool)((void)(piVar4), 1);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  apuStack_18[0] = param_4;
  apuStack_18[0] = (undefined4 *)sub_main_00184910(0x14);
  uVar5 = data_00240BF0;
  if (apuStack_18[0] != (undefined4 *)0x0) {
    uVar6 = data_00240BEC[1];
    apuStack_18[0][2] = *data_00240BEC;
    apuStack_18[0][3] = uVar6;
    apuStack_18[0][4] = puVar3;
    *apuStack_18[0] = uVar5;
    apuStack_18[0][1] = param_1;
  }
  sub_main_00170E9C(param_1 + 0x3e,data_00240BF4,apuStack_18,1);
  return;
}

