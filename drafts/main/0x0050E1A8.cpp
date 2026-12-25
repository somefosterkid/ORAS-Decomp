//! 0x0050E1A8 sub_main_0050E1A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C1ACC(...);
extern "C" void sub_main_001C1D5C(...);
extern "C" int sub_main_001C23A0(...);
extern "C" void sub_main_001C24B4(...);
extern "C" undefined4 sub_main_001C253C(...);
extern "C" void sub_main_001C26E0(...);
static inline undefined4 ihget_ub_main_0050E1A8_0_c(u8 * p) { return *(undefined4 *)(p + 8); }
static inline int ihget_ub_main_0050E1A8_1_c(u8 * p) { return *(int *)(p + 8); }
static inline int ihget_ub_main_0050E1A8_2_c(u8 * p) { return *(int *)(p + 0x80); }
static inline undefined4 ihget_ub_main_0050E1A8_3_c(u8 * p) { return *(undefined4 *)(p + 0x7c); }
static inline int ihget_ub_main_0050E1A8_4_c(u8 * p) { return *(int *)(p + 0x88); }
extern "C" undefined4 sub_main_0050E1A8(u8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_24;
  
  if ((param_3 & 0x80) != 0) {
    param_3 = *(uint *)(param_1 + (param_3 & 0xf) * 4 + 0x38);
  }
  if ((param_4 & 0x80) != 0) {
    param_4 = *(uint *)(param_1 + (param_4 & 0xf) * 4 + 0x38);
  }
  if ((param_5 & 0x80) != 0) {
    param_5 = *(uint *)(param_1 + (param_5 & 0xf) * 4 + 0x38);
  }
  if ((param_2 & 8) == 0) {
    iVar1 = sub_main_001C1ACC(ihget_ub_main_0050E1A8_0_c(param_1),&iStack_24);
    if (iVar1 != 0) {
      return ((int)0x2715);
    }
    piVar3 = (int *)(*(int *)(ihget_ub_main_0050E1A8_1_c(param_1) + 8) + iStack_24 * 0x34);
  }
  else {
    if (ihget_ub_main_0050E1A8_2_c(param_1) < 0) {
      return ((int)0x2718);
    }
    piVar3 = (int *)(*(int *)(ihget_ub_main_0050E1A8_1_c(param_1) + 8) + ihget_ub_main_0050E1A8_2_c(param_1) * 0x34);
  }
  uVar2 = 0;
  switch(param_2) {
  case 0:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),param_1 + 0x38,param_3,param_4,
                       param_5);
    break;
  case 1:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),param_1 + 0x38,2,param_3,param_4);
    if ((*piVar3 != 0) && ((*(byte *)piVar3[1] & 0x80) != 0)) {
      sub_main_001C26E0(piVar3,0);
    }
    break;
  case 2:
    sub_main_001C24B4(piVar3,param_3,param_4,0,0,param_5,0);
    break;
  case 3:
    sub_main_001C253C(piVar3,param_3,0);
    piVar3[6] = *piVar3;
    break;
  case 4:
    sub_main_001C24B4(piVar3,0,1);
    break;
  case 5:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),0,0x45,param_3,param_4);
    break;
  case 6:
    sub_main_001C24B4(piVar3,0x80,param_3,0,0,param_4,0);
    break;
  case 7:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),0,0x41,param_3,param_4);
    break;
  case 8:
    piVar3[8] = param_3;
    *(byte *)(piVar3 + 9) = (byte)param_4 & 0xc0 | (byte)param_5 & 0x2f;
    return 0;
  case 9:
    sub_main_001C26E0(piVar3,param_3);
    return 0;
  case 10:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),0,0x49,param_3,param_4);
    break;
  case 0xb:
    *(int **)(param_1 + 0x8c) = piVar3;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      return ((int)0x271A);
    }
    uVar2 = (**(code **)(param_1 + 0x78))
                      (param_1,ihget_ub_main_0050E1A8_3_c(param_1),0,0x4a,param_3,param_4);
    break;
  default:
    return ((int)0x271B);
  }
  if ((param_2 & 8) == 0) {
    if (-1 < ihget_ub_main_0050E1A8_2_c(param_1)) {
      if (ihget_ub_main_0050E1A8_4_c(param_1) == 0) {
        sub_main_001C1D5C(*(int *)(ihget_ub_main_0050E1A8_1_c(param_1) + 8) + ihget_ub_main_0050E1A8_2_c(param_1) * 0x34,
                          piVar3);
      }
      else {
        sub_main_001C23A0();
      }
    }
    *(int *)(param_1 + 0x80) = iStack_24;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return uVar2;
}

