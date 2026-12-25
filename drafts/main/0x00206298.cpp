//@flags: O2
//! 0x00206298 sub_main_00206298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 sub_main_00206510(...);
extern "C" int sub_main_00219C30(...);
extern int data_0066AB78;
extern undefined4 data_005DAC48;
static inline int ihget_ub_main_00206298_0_c(int p) { return *(int *)(p + 0xc); }
static inline int ihget_ub_main_00206298_1_c(u8 * p) { return *(int *)(p + 0x9c); }
static inline int ihget_ub_main_00206298_2_c(u8 * p) { return *(int *)(p + 0x98); }
static inline char ihget_ub_main_00206298_3_c(u8 * p) { return *(char *)(p + 200); }
static inline undefined4 ihget_ub_main_00206298_4_c(u8 * p) { return *(undefined4 *)(p + 0xa8); }
static inline undefined4 ihget_ub_main_00206298_5_c(u8 * p) { return *(undefined4 *)(p + 0xac); }
static inline undefined1 ihget_ub_main_00206298_6_c(u8 * p) { return *(undefined1 *)(p + 0xa6); }
static inline uint ihget_ub_main_00206298_7_c(u8 * p) { return *(uint *)(p + 0xb0); }
static inline int ihget_ub_main_00206298_8_c(u8 * p) { return *(int *)(p + 0xa8); }
static inline int ihget_ub_main_00206298_9_c(u8 * p) { return *(int *)(p + 0xac); }
extern "C" bool sub_main_00206298(u8 *param_1,int *param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 auStack_28 [3];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0066AB78,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = ihget_ub_main_00206298_0_c(iVar2);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = ihget_ub_main_00206298_0_c(iVar3);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_28,iVar3 + 0x58);
  if ((ihget_ub_main_00206298_1_c(param_1) == ihget_ub_main_00206298_2_c(param_1)) && (ihget_ub_main_00206298_3_c(param_1) != '\x01')
     ) {
    uVar1 = ihget_ub_main_00206298_4_c(param_1);
    uVar4 = ihget_ub_main_00206298_5_c(param_1);
    *(undefined1 *)(param_1 + 0x96) = ihget_ub_main_00206298_6_c(param_1);
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x98) = uVar1;
    *(undefined4 *)(param_1 + 0x9c) = uVar4;
  }
  iVar2 = ihget_ub_main_00206298_2_c(param_1);
  iVar3 = 0;
  if (ihget_ub_main_00206298_1_c(param_1) != iVar2) {
    *(int *)(param_1 + 0x98) = iVar2 + 1;
    iVar3 = iVar2;
    if (iVar2 != 0) {
      if (ihget_ub_main_00206298_7_c(param_1) >> 2 <= (uint)(ihget_ub_main_00206298_1_c(param_1) - (iVar2 + 1)))
      goto LAB_0020617c;
      iVar2 = ihget_ub_main_00206298_8_c(param_1);
      bVar5 = iVar2 != 0;
      if (!bVar5) {
        iVar2 = ihget_ub_main_00206298_9_c(param_1);
      }
      if (bVar5 || iVar2 != 0) goto LAB_0020617c;
    }
  }
  sub_main_00206510(param_1);
LAB_0020617c:
  uVar1 = data_005DAC48;
  auStack_28[0] = data_005DAC48;
  sub_main_0017363C(auStack_28);
  if (iVar3 == 0) {
    if ((ihget_ub_main_00206298_3_c(param_1) == '\x01') && (param_3 != 0)) {
      sub_main_00219C30(param_1 + 0xb8,param_3);
    }
    uVar4 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,3,uVar4);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = ihget_ub_main_00206298_0_c(iVar2);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      iVar3 = ihget_ub_main_00206298_0_c(iVar3);
    }
    else {
      iVar3 = 0;
    }
    sub_main_001736A0(auStack_28,iVar3 + 0x58);
    iVar3 = ihget_ub_main_00206298_2_c(param_1);
    if ((ihget_ub_main_00206298_1_c(param_1) == iVar3) && (ihget_ub_main_00206298_3_c(param_1) != '\x01')) {
      iVar3 = ihget_ub_main_00206298_8_c(param_1);
      uVar4 = ihget_ub_main_00206298_5_c(param_1);
      *(undefined1 *)(param_1 + 0x96) = ihget_ub_main_00206298_6_c(param_1);
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(int *)(param_1 + 0x98) = iVar3;
      *(undefined4 *)(param_1 + 0x9c) = uVar4;
    }
    if (ihget_ub_main_00206298_1_c(param_1) == iVar3) {
      iVar3 = 0;
    }
    else {
      *(int *)(param_1 + 0x98) = iVar3 + 1;
    }
    auStack_28[0] = uVar1;
    sub_main_0017363C(auStack_28);
  }
  *param_2 = iVar3;
  return iVar3 != 0;
}

