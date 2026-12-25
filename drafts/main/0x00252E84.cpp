//! 0x00252E84 sub_main_00252E84
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(uint param_1);
extern "C" void sub_main_00178170(int *param_1);
extern "C" void sub_main_0017E9BC(undefined4 *);
extern "C" void sub_main_0017EA10(undefined4 *);
extern "C" void sub_main_00252540(undefined4 *param_1,uint param_2);
extern "C" void sub_main_00264B04(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_002CCA80(undefined4 *);
extern "C" undefined4 sub_main_002CCABC(undefined4 *);
extern "C" int sub_main_002CCBE4(undefined4 *param_1);
extern "C" void sub_main_0030182C(...);
extern int data_00253000;
extern u8 data_005D6E5C[];
extern int data_006124E0;
extern undefined4 data_005D645C;
extern "C" int sub_main_00252E84(undefined4 *param_1)
{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  *param_1 = data_00253000;
  sub_main_0017E9BC(param_1 + 0x417);
  *(undefined1 *)((int)param_1 + 0x108d) = 1;
  uVar1 = sub_main_002CCA80(param_1 + 0xe);
  sub_main_00252540((undefined4 *)auStack_28,uVar1);
  sub_main_0017EA10(param_1 + 0x417);
  if (param_1[0x12] != 0) {
    armintr_svc36();
    if ((int)param_1[0x12] < 0) {
      sub_main_0016037C(0);
    }
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  iVar4 = param_1[0x427];
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 4) != 0) {
      pcVar2 = *(code **)(*(int *)(iVar4 + 4) + -8);
      if (pcVar2 == (code *)0x0) {
        sub_main_0030182C(0);
      }
      else {
        (*pcVar2)();
      }
    }
    if (*(code **)(iVar4 + -8) == (code *)0x0) {
      sub_main_0030182C(iVar4 + -8);
    }
    else {
      (**(code **)(iVar4 + -8))();
    }
  }
  if (*(char *)(param_1 + 0x42d) != '\0') {
    sub_main_00264B04(*(undefined4 *)(data_005D6E5C + 0x168),param_1[0x42c]);
  }
  sub_main_002CCABC(param_1 + 0xe);
  if (param_1[0x428] != 0) {
    pcVar2 = *(code **)(param_1[0x428] + -8);
    if (pcVar2 == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (*pcVar2)();
    }
  }
  uVar1 = data_005D645C;
  param_1[0x417] = data_006124E0;
  param_1[0x418] = uVar1;
  piVar3 = (int *)(param_1 + 0x12);
  sub_main_00178170(piVar3);
  if (*piVar3 != 0) {
    armintr_svc35();
    *piVar3 = 0;
  }
  iVar4 = sub_main_002CCBE4(param_1 + 0xe);
  return iVar4 + -0x38;
}

