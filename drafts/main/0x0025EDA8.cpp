//@flags: O2
//! 0x0025EDA8 sub_main_0025EDA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00235B08(...);
extern "C" void sub_main_002368B8(...);
extern "C" void sub_main_0023B078(...);
extern "C" void sub_main_002B1118(...);
extern "C" void sub_main_002B18DC(...);
extern int data_0066AB78;
static inline char ihget_ub_main_0025EDA8_0_c(u8 * p) { return *(char *)(p + 0x94); }
static inline int ihget_ub_main_0025EDA8_1_c(u8 * p) { return *(int *)(p + 0x98); }
static inline int ihget_ub_main_0025EDA8_2_c(u8 * p) { return *(int *)(p + 0x40); }
static inline int ihget_ub_main_0025EDA8_3_c(u8 * p) { return *(int *)(p + 0x68); }
static inline int ihget_ub_main_0025EDA8_4_c(int p) { return *(int *)(p + 0xc); }
static inline undefined4 ihget_ub_main_0025EDA8_5_c(int p) { return *(undefined4 *)(p + 0xc); }
static inline int ihget_ub_main_0025EDA8_6_c(int p) { return *(int *)(p + 0x34); }
extern "C" void sub_main_0025EDA8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int aiStack_18 [3];
  
  if (ihget_ub_main_0025EDA8_0_c(param_1) == '\0') {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
    if ((iVar2 != 0) &&
       (iVar2 = ihget_ub_main_0025EDA8_1_c(param_1), sub_main_00163BAC(aiStack_18),
       iVar2 < aiStack_18[0] - ihget_ub_main_0025EDA8_2_c(param_1))) {
      *(undefined1 *)(param_1 + 0x94) = 1;
      if (ihget_ub_main_0025EDA8_3_c(param_1) != 0) {
        *(undefined1 *)(ihget_ub_main_0025EDA8_3_c(param_1) + 0x70) = 1;
      }
      uVar1 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_0066AB78,3,uVar1);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = ihget_ub_main_0025EDA8_4_c(iVar3);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        uVar1 = ihget_ub_main_0025EDA8_5_c(iVar2);
      }
      else {
        uVar1 = 0;
      }
      sub_main_002B1118(uVar1);
      sub_main_0023B078();
      uVar1 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_0066AB78,3,uVar1);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = ihget_ub_main_0025EDA8_4_c(iVar3);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        uVar1 = ihget_ub_main_0025EDA8_5_c(iVar2);
      }
      else {
        uVar1 = 0;
      }
      sub_main_002B18DC(uVar1,1);
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
      iVar2 = ihget_ub_main_0025EDA8_6_c(iVar2) + 0x14;
      sub_main_002368B8(iVar2,0);
      sub_main_002368B8(iVar2,1);
      sub_main_002368B8(iVar2,3);
      sub_main_00235B08(iVar2);
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
      pcVar4 = *(code **)(**(int **)(iVar2 + 0x34) + 0x7c);
      (*pcVar4)(*(int **)(iVar2 + 0x34),pcVar4,((int)0xE1A02000),0);
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
                    /* WARNING: Could not recover jumptable at 0x0025ed24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(iVar2 + 0x34) + 0x80))(*(int **)(iVar2 + 0x34));
      return;
    }
  }
  return;
}

