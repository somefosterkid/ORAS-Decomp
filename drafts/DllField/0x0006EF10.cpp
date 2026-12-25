//@flags: fpreg
//! DllField:0x0006EF10 sub_DllField_0006EF10
#include "types.h"
#include <string.h>
#include "DllField/FieldLink.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000520(...);
extern "C" int sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" int sub_DllField_000005E8(...);
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00003C70(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" int * sub_DllField_00003CA0(...);
extern "C" int sub_DllField_00003CA8(...);
extern "C" void sub_DllField_000C4B58(int param_1);
static inline char ihget_llField_0006EF10_0_c(int p) { return *(char *)(p + 0x5c); }
static inline int ihget_llField_0006EF10_1_c(int p) { return *(int *)(p + 0xbc); }
static inline undefined4 ihget_llField_0006EF10_2_c(int p) { return *(undefined4 *)(p + 100); }
static inline uint ihget_llField_0006EF10_3_c(int p) { return *(uint *)(p + 0xbc); }
static inline undefined4 ihget_llField_0006EF10_4_c(int p) { return *(undefined4 *)(p + 0x2c); }
static inline undefined4 ihget_llField_0006EF10_5_c(int p) { return *(undefined4 *)(p + 0x68); }
static inline undefined4 ihget_llField_0006EF10_6_c(int p) { return *(undefined4 *)(p + 0x6c); }
static inline undefined4 ihget_llField_0006EF10_7_c(int p) { return *(undefined4 *)(p + 0x54); }
static inline undefined4 ihget_llField_0006EF10_8_c(int p) { return *(undefined4 *)(p + 0xbc); }
static inline undefined4 ihget_llField_0006EF10_9_c(int p) { return *(undefined4 *)(p + 0x8c); }
static inline undefined4 ihget_llField_0006EF10_10_c(int p) { return *(undefined4 *)(p + 0x90); }
static inline undefined4 ihget_llField_0006EF10_11_c(int p) { return *(undefined4 *)(p + 0x94); }
static inline undefined4 ihget_llField_0006EF10_12_c(int p) { return *(undefined4 *)(p + 0x98); }
static inline undefined4 ihget_llField_0006EF10_13_c(int p) { return *(undefined4 *)(p + 0x9c); }
static inline undefined4 ihget_llField_0006EF10_14_c(int p) { return *(undefined4 *)(p + 0xa0); }
static inline undefined4 ihget_llField_0006EF10_15_c(int p) { return *(undefined4 *)(p + 0xa4); }
static inline undefined4 ihget_llField_0006EF10_16_c(int p) { return *(undefined4 *)(p + 0x88); }
static inline undefined4 ihget_llField_0006EF10_17_c(int p) { return *(undefined4 *)(p + 0xac); }
static inline undefined4 ihget_llField_0006EF10_18_c(int p) { return *(undefined4 *)(p + 0xb0); }
static inline undefined4 ihget_llField_0006EF10_19_c(int p) { return *(undefined4 *)(p + 0xb4); }
static inline undefined4 ihget_llField_0006EF10_20_c(int p) { return *(undefined4 *)(p + 0xa8); }
static inline undefined4 ihget_llField_0006EF10_21_c(int p) { return *(undefined4 *)(p + 0x1c); }
extern "C" undefined4 sub_DllField_0006EF10(int param_1,int param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 auStack_30[4];
  
  if (ihget_llField_0006EF10_0_c(param_1) == '\x04') {
    uVar8 = 0;
    while (uVar8 < ihget_llField_0006EF10_3_c(param_1)) {
      iVar3 = sub_DllField_000005E8(ihget_llField_0006EF10_2_c(param_1),param_1 + uVar8 * 0x10 + 0x88);
      if (iVar3 == 0) {
        return 0;
      }
      uVar8 = uVar8 + 1;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x28);
    sub_DllField_00000520(puVar7, 0x60);
    *puVar7 = ihget_llField_0006EF10_4_c(param_1);
    puVar7[1] = ihget_llField_0006EF10_5_c(param_1);
    puVar7[2] = ihget_llField_0006EF10_6_c(param_1);
    *(undefined1 *)(puVar7 + 0x16) = 1;
    puVar7[3] = ihget_llField_0006EF10_7_c(param_1);
    puVar7[0x14] = ihget_llField_0006EF10_8_c(param_1);
    uVar1 = sub_DllField_000005C8(ihget_llField_0006EF10_2_c(param_1));
    sub_DllField_000005A0(auStack_30,uVar1);
    *(Unk_Words<4> *)(puVar7 + 4) = *(Unk_Words<4> *)auStack_30;
    uVar1 = ihget_llField_0006EF10_9_c(param_1);
    uVar5 = ihget_llField_0006EF10_10_c(param_1);
    uVar6 = ihget_llField_0006EF10_11_c(param_1);
    uVar9 = ihget_llField_0006EF10_12_c(param_1);
    uVar10 = ihget_llField_0006EF10_13_c(param_1);
    uVar11 = ihget_llField_0006EF10_14_c(param_1);
    uVar12 = ihget_llField_0006EF10_15_c(param_1);
    puVar7[8] = ihget_llField_0006EF10_16_c(param_1);
    puVar7[9] = uVar1;
    puVar7[10] = uVar5;
    puVar7[0xb] = uVar6;
    puVar7[0xc] = uVar9;
    puVar7[0xd] = uVar10;
    puVar7[0xe] = uVar11;
    puVar7[0xf] = uVar12;
    uVar1 = ihget_llField_0006EF10_17_c(param_1);
    uVar5 = ihget_llField_0006EF10_18_c(param_1);
    uVar6 = ihget_llField_0006EF10_19_c(param_1);
    puVar7[0x10] = ihget_llField_0006EF10_20_c(param_1);
    puVar7[0x11] = uVar1;
    puVar7[0x12] = uVar5;
    puVar7[0x13] = uVar6;
    piVar2 = (int *)sub_DllField_00003CA0(ihget_llField_0006EF10_21_c(param_1),puVar7);
  }
  else {
    puVar7 = *(undefined4 **)(param_1 + 0x28);
    memset(static_cast<FieldLinkDesc *>((void *)puVar7), 0, sizeof(FieldLinkDesc));
    if (ihget_llField_0006EF10_1_c(param_1) == 1) {
      iVar3 = sub_DllField_000005E8(ihget_llField_0006EF10_2_c(param_1),param_1 + 0x88);
      if (iVar3 == 0) {
        return 0;
      }
      uVar1 = ihget_llField_0006EF10_9_c(param_1);
      uVar5 = ihget_llField_0006EF10_10_c(param_1);
      uVar6 = ihget_llField_0006EF10_11_c(param_1);
      puVar7[6] = ihget_llField_0006EF10_16_c(param_1);
      puVar7[7] = uVar1;
      puVar7[8] = uVar5;
      puVar7[9] = uVar6;
      *(undefined1 *)(puVar7 + 4) = 1;
      iVar4 = sub_DllField_00003C70(iVar3);
      if (iVar4 == 0) {
        iVar3 = sub_DllField_00003CA8(iVar3);
        if (!(iVar3 == 0)) {
          uVar1 = 0x2e;
        }
        else {
          uVar1 = 0x2f;
        }
      }
      else {
        uVar1 = 0x2d;
      }
    }
    else {
      uVar1 = 0x30;
      *(undefined1 *)(puVar7 + 4) = 2;
    }
    puVar7[10] = uVar1;
    puVar7[1] = ihget_llField_0006EF10_4_c(param_1);
    puVar7[2] = ihget_llField_0006EF10_5_c(param_1);
    puVar7[3] = ihget_llField_0006EF10_6_c(param_1);
    *puVar7 = ihget_llField_0006EF10_7_c(param_1);
    *(undefined1 *)(puVar7 + 0xb) = 1;
    *(undefined1 *)((int)puVar7 + 0x2d) = 0;
    piVar2 = (int *)sub_DllField_00003C78(ihget_llField_0006EF10_21_c(param_1),puVar7);
  }
  *(int **)(param_1 + 0x20) = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,ihget_llField_0006EF10_21_c(param_1));
  if (param_2 != 0) {
    sub_DllField_000C4B58(param_1);
  }
  sub_DllField_00000808(param_1 + 8);
  return 1;
}

