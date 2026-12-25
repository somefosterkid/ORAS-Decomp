//! 0x003AC52C sub_main_003AC52C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(void);
extern "C" void sub_main_00170414(int *);
extern "C" void sub_main_00178170(int *);
extern int data_003A8274;
extern int data_003AC678;
extern "C" int * sub_main_003AC52C(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = data_003AC678;
  if (param_1[0xc] != 0) {
    armintr_svc35();
    param_1[0xc] = 0;
  }
  if (param_1[0xd] != 0) {
    armintr_svc35();
    param_1[0xd] = 0;
  }
  if (param_1[0xe] != 0) {
    armintr_svc35();
    param_1[0xe] = 0;
  }
  if (param_1[0xf] != 0) {
    armintr_svc35();
    param_1[0xf] = 0;
  }
  if (param_1[0x10] != 0) {
    armintr_svc35();
    param_1[0x10] = 0;
  }
  if (param_1[0x11] != 0) {
    armintr_svc35();
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    armintr_svc35();
    param_1[0x12] = 0;
  }
  param_1[0x18] = -1;
  if (param_1[0x11] != 0) {
    armintr_svc35();
    param_1[0x11] = 0;
  }
  if (param_1[0x10] != 0) {
    armintr_svc35();
    param_1[0x10] = 0;
  }
  if (param_1[0xf] != 0) {
    armintr_svc35();
    param_1[0xf] = 0;
  }
  if (param_1[0xe] != 0) {
    armintr_svc35();
    param_1[0xe] = 0;
  }
  if (param_1[0xd] != 0) {
    armintr_svc35();
    param_1[0xd] = 0;
  }
  if (param_1[0xc] != 0) {
    armintr_svc35();
    param_1[0xc] = 0;
  }
  iVar1 = data_003A8274;
  *param_1 = data_003A8274;
  if (param_1[1] != 0) {
    if (*(char *)((int)param_1 + 0x26) == '\0') {
      (**(code **)(iVar1 + 0x14))(param_1);
      if ((char)param_1[9] != '\0') {
        sub_main_00170414(param_1 + 5);
      }
      *(undefined1 *)((int)param_1 + 0x26) = 1;
    }
    if ((char)param_1[9] != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    armintr_svc36();
    if (param_1[1] < 0) {
      sub_main_0016037C();
    }
    *(undefined1 *)(param_1 + 2) = 1;
    sub_main_00178170(param_1 + 1);
    if (param_1[1] != 0) {
      armintr_svc35();
      param_1[1] = 0;
    }
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
    param_1[3] = 0;
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4]);
    param_1[4] = 0;
  }
  piVar2 = param_1 + 1;
  sub_main_00178170(piVar2);
  if (*piVar2 != 0) {
    armintr_svc35();
    *piVar2 = 0;
  }
  return param_1;
}

