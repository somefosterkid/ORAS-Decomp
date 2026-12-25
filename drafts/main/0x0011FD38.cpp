//@flags: O1
//! 0x0011FD38 sub_main_0011FD38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001467B4(u8 *);
static inline char ihget_ub_main_0011FD38_0_c(u8 * p) { return *(char *)(p + 0x4a); }
static inline int ihget_ub_main_0011FD38_1_c(u8 * p) { return *(int *)(p + 0x20); }
static inline char ihget_ub_main_0011FD38_2_c(u8 * p) { return *(char *)(p + 0x48); }
static inline undefined4 ihget_ub_main_0011FD38_3_c(u8 * p) { return *(undefined4 *)(p + 0x24); }
static inline undefined4 ihget_ub_main_0011FD38_4_c(u8 * p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_ub_main_0011FD38_5_c(u8 * p) { return *(undefined4 *)(p + 0x1c); }
extern "C" void sub_main_0011FD38(u8 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (ihget_ub_main_0011FD38_0_c(param_1) != '\0') {
    return;
  }
  if (ihget_ub_main_0011FD38_1_c(param_1) == 0) {
    return;
  }
  if (ihget_ub_main_0011FD38_2_c(param_1) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0011fc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28));
    return;
  }
  switch(ihget_ub_main_0011FD38_1_c(param_1)) {
  case 7:
    (**(code **)**(undefined4 **)(param_1 + 0x28))(*(undefined4 **)(param_1 + 0x28),1);
    goto LAB_0011fd3c;
  case 5:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 2;
    break;
  case 6:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 3;
    break;
  case 8:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 4;
    break;
  case 10:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 5;
    break;
  case 9:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 6;
    break;
  case 0xb:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 7;
    break;
  case 0xc:
    (**(code **)(**(int **)(param_1 + 0x28) + 4))
              (*(int **)(param_1 + 0x28),9,ihget_ub_main_0011FD38_3_c(param_1));
    goto LAB_0011fd3c;
  default:
    goto LAB_0011fd3c;
  case 0xd:
    piVar1 = *(int **)(param_1 + 0x28);
    pcVar3 = *(code **)*piVar1;
    uVar2 = 8;
    break;
  case 2:
    piVar1 = *(int **)(param_1 + 0x28);
    uVar2 = sub_main_001467B4(param_1 + 0xc);
    pcVar3 = *(code **)(*piVar1 + 8);
    break;
  case 3:
    piVar1 = *(int **)(param_1 + 0x28);
    uVar2 = ihget_ub_main_0011FD38_4_c(param_1);
    pcVar3 = *(code **)(*piVar1 + 8);
    break;
  case 4:
    piVar1 = *(int **)(param_1 + 0x28);
    uVar2 = ihget_ub_main_0011FD38_5_c(param_1);
    pcVar3 = *(code **)(*piVar1 + 8);
    break;
  }
  (*pcVar3)(piVar1,uVar2);
LAB_0011fd3c:
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

