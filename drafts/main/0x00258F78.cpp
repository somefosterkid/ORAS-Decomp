//! 0x00258F78 sub_main_00258F78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern u8 data_006124E0[];
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178584(int, s32, int, int, s32, int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_00259904(u8 *, int);
extern "C" int sub_main_004AAAA8(...);
template <class P, class A0, class A1> static inline int ihvc_0x40(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x40))(p, a0, a1); }
template <class P, class A0, class A1> static inline int ihvc_0x44(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x44))(p, a0, a1); }
static inline int ihget_ub_main_00258F78_0_c(u8 * p) { return *(int *)(p + 0x1ac); }
static inline int ihget_ub_main_00258F78_1_c(u8 * p) { return *(int *)(p + 0x78); }
static inline int ihget_ub_main_00258F78_2_c(int p) { return *(int *)(p + 0x164); }
static inline int ihget_ub_main_00258F78_3_c(int p) { return *(int *)(p + 0x78); }
static inline undefined4 ihget_ub_main_00258F78_4_c(u8 * p) { return *(undefined4 *)(p + 0x78); }
static inline undefined4 ihget_ub_main_00258F78_5_c(int p) { return *(undefined4 *)(p + 0x10); }
static inline undefined4 ihget_ub_main_00258F78_6_c(u8 * p) { return *(undefined4 *)(p + 0x178); }
static void sub_main_00258F78_body(u8 *param_1, s32 k0, s32 k1) {
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  sub_main_00259904(param_1,1);
  iVar4 = ((int)data_006124E0);
  iVar3 = sub_main_004AAAA8(ihget_ub_main_00258F78_0_c(param_1) + 8,*(int *)(((int)data_006124E0) + 0x164) + 0x24,0);
  if (iVar3 != 0) {
    iVar3 = ihget_ub_main_00258F78_1_c(param_1);
    iVar4 = sub_main_004AAAA8(ihget_ub_main_00258F78_0_c(param_1) + 8,ihget_ub_main_00258F78_2_c(iVar4) + 0x24,0);
    piVar5 = *(int **)(iVar3 + 4);
    if (piVar5 != (int *)0x0) {
      if (ihget_ub_main_00258F78_3_c(iVar3) != 0) {
        ihvc_0x44(piVar5, ihget_ub_main_00258F78_3_c(iVar3), iVar3);
      }
      if (iVar4 != 0) {
        ihvc_0x40(*(int **)(iVar3 + 4), iVar4, iVar3);
      }
    }
    *(int *)(iVar3 + 0x78) = iVar4;
  }
  uVar1 = ((undefined4)0x10001);
  **(undefined4 **)(param_1 + 0x184) = ihget_ub_main_00258F78_4_c(param_1);
  uVar2 = ((undefined4)data_0059CFB8);
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar4 = sub_main_0017F058();
  iVar4 = sub_main_00171FCC(ihget_ub_main_00258F78_5_c(iVar4),ihget_ub_main_00258F78_6_c(param_1));
  if (iVar4 != 0) {
    sub_main_00178584(iVar4,k0,uVar1,uVar2,k1,1);
  }
  *(undefined1 *)(param_1 + 0x22) = 5;
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
  return;
}

extern "C" void sub_main_00258F78(u8 *param_1) {
    sub_main_00258F78_body(param_1, 2, 111);
}

