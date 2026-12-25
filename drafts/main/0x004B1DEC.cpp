//@flags: fpreg
//! 0x004B1DEC sub_main_004B1DEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(int param_1, s32);
static inline int ihget_ub_main_004B1DEC_0_c(int p) { return *(int *)(p + 0xec); }
static inline int ihget_ub_main_004B1DEC_1_c(int p) { return *(int *)(p + 0xf4); }
static inline int ihget_ub_main_004B1DEC_2_c(int p) { return *(int *)(p + 0xc); }
static inline int ihget_ub_main_004B1DEC_3_c(int p) { return *(int *)(p + 0x100); }
static inline int ihget_ub_main_004B1DEC_4_c(int p) { return *(int *)(p + 0x108); }
static inline int ihget_ub_main_004B1DEC_5_c(int p) { return *(int *)(p + 0x120); }
static inline int ihget_ub_main_004B1DEC_6_c(int p) { return *(int *)(p + 0x18); }
static inline int ihget_ub_main_004B1DEC_7_c(int p) { return *(int *)(p + 4); }
static inline int ihget_ub_main_004B1DEC_8_c(int p) { return *(int *)(p + 8); }
extern "C" int sub_main_004B1DEC(int param_1,uint param_2)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sub_main_0017E9BC(param_1 + 0xb8, 0, 0);
  iVar2 = ihget_ub_main_004B1DEC_0_c(param_1);
  iVar4 = 0;
  while (iVar2 != ihget_ub_main_004B1DEC_1_c(param_1)) {
    pbVar1 = (byte *)(iVar2 + 0x20);
    iVar2 = ihget_ub_main_004B1DEC_2_c(iVar2);
    if (*pbVar1 == param_2) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar2 = ihget_ub_main_004B1DEC_3_c(param_1);
  while (iVar2 != ihget_ub_main_004B1DEC_4_c(param_1)) {
    pbVar1 = (byte *)(iVar2 + 0x20);
    iVar2 = ihget_ub_main_004B1DEC_2_c(iVar2);
    if (*pbVar1 == param_2) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar2 = *(int *)(ihget_ub_main_004B1DEC_5_c(param_1) + 8);
  if (iVar2 != ihget_ub_main_004B1DEC_5_c(param_1)) {
    do {
      if (*(byte *)(ihget_ub_main_004B1DEC_6_c(iVar2) + 0x20) == param_2) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = ihget_ub_main_004B1DEC_2_c(iVar2);
      if (ihget_ub_main_004B1DEC_2_c(iVar2) == 0) {
        iVar3 = ihget_ub_main_004B1DEC_7_c(iVar2);
        if (iVar2 == ihget_ub_main_004B1DEC_2_c(iVar3)) {
          do {
            iVar2 = iVar3;
            iVar3 = ihget_ub_main_004B1DEC_7_c(iVar2);
          } while (iVar2 == ihget_ub_main_004B1DEC_2_c(iVar3));
        }
        if (ihget_ub_main_004B1DEC_2_c(iVar2) != iVar3) {
          iVar2 = iVar3;
        }
      }
      else {
        do {
          iVar2 = iVar3;
          iVar3 = ihget_ub_main_004B1DEC_8_c(iVar2);
        } while (ihget_ub_main_004B1DEC_8_c(iVar2) != 0);
      }
    } while (iVar2 != ihget_ub_main_004B1DEC_5_c(param_1));
  }
  sub_main_0017EA10(param_1 + 0xb8, 0);
  return iVar4;
}

