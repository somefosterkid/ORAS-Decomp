//! DllField:0x000C2108 sub_DllField_000C2108
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000520(...);
extern "C" int sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00000878(...);
extern "C" int sub_DllField_00003C70(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" int * sub_DllField_00003CA0(...);
extern "C" int sub_DllField_00003CA8(...);
//! DllField:0x000C2108 sub_DllField_000C2108
static inline char ihget_llField_000C2108_0_c(u8 * p) { return *(char *)(p + 0x60); }
static inline undefined4 ihget_llField_000C2108_1_c(u8 * p) { return *(undefined4 *)(p + 0x2c); }
static inline undefined4 ihget_llField_000C2108_2_c(u8 * p) { return *(undefined4 *)(p + 0x6c); }
static inline undefined4 ihget_llField_000C2108_3_c(u8 * p) { return *(undefined4 *)(p + 0x70); }
static inline undefined4 ihget_llField_000C2108_4_c(u8 * p) { return *(undefined4 *)(p + 0x5c); }
static inline undefined4 ihget_llField_000C2108_5_c(u8 * p) { return *(undefined4 *)(p + 200); }
static inline undefined4 ihget_llField_000C2108_6_c(u8 * p) { return *(undefined4 *)(p + 0x68); }
static inline undefined4 ihget_llField_000C2108_7_c(u8 * p) { return *(undefined4 *)(p + 0x8c); }
static inline undefined4 ihget_llField_000C2108_8_c(u8 * p) { return *(undefined4 *)(p + 0x90); }
static inline undefined4 ihget_llField_000C2108_9_c(u8 * p) { return *(undefined4 *)(p + 0x94); }
static inline undefined4 ihget_llField_000C2108_10_c(u8 * p) { return *(undefined4 *)(p + 0x98); }
static inline undefined4 ihget_llField_000C2108_11_c(u8 * p) { return *(undefined4 *)(p + 0x9c); }
static inline undefined4 ihget_llField_000C2108_12_c(u8 * p) { return *(undefined4 *)(p + 0xa0); }
static inline undefined4 ihget_llField_000C2108_13_c(u8 * p) { return *(undefined4 *)(p + 0xa4); }
static inline undefined4 ihget_llField_000C2108_14_c(u8 * p) { return *(undefined4 *)(p + 0x88); }
static inline undefined4 ihget_llField_000C2108_15_c(u8 * p) { return *(undefined4 *)(p + 0xac); }
static inline undefined4 ihget_llField_000C2108_16_c(u8 * p) { return *(undefined4 *)(p + 0xb0); }
static inline undefined4 ihget_llField_000C2108_17_c(u8 * p) { return *(undefined4 *)(p + 0xb4); }
static inline undefined4 ihget_llField_000C2108_18_c(u8 * p) { return *(undefined4 *)(p + 0xa8); }
static inline undefined4 ihget_llField_000C2108_19_c(u8 * p) { return *(undefined4 *)(p + 0x1c); }
static inline int ihget_llField_000C2108_20_c(u8 * p) { return *(int *)(p + 200); }
extern "C" undefined4 sub_DllField_000C2108(u8 *param_1)
{
  int k12 = 8;
  u8* param_1_c87 = param_1;
  u8* param_1_c97 = param_1_c87;
  u8* param_1_c17 = param_1_c97;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 auStack_28[4];
  
  puVar7 = *(undefined4 **)(param_1 + 0x28);
  undefined4 *puVar7_s = puVar7;
  if (ihget_llField_000C2108_0_c(param_1) == '\x04') {
    sub_DllField_00000520(puVar7,0x60);
    *puVar7 = ihget_llField_000C2108_1_c(param_1);
    puVar7[1] = ihget_llField_000C2108_2_c(param_1);
    puVar7[2] = ihget_llField_000C2108_3_c(param_1);
    *(undefined1 *)(puVar7 + 0x16) = 1;
    puVar7[3] = ihget_llField_000C2108_4_c(param_1);
    puVar7[0x14] = ihget_llField_000C2108_5_c(param_1);
    uVar1 = sub_DllField_000005C8(ihget_llField_000C2108_6_c(param_1));
    sub_DllField_000005A0(auStack_28,uVar1);
    *(Unk_Words<4> *)(puVar7 + 4) = *(Unk_Words<4> *)auStack_28;
    uVar1 = ihget_llField_000C2108_7_c(param_1);
    uVar5 = ihget_llField_000C2108_8_c(param_1);
    uVar6 = ihget_llField_000C2108_9_c(param_1);
    uVar8 = ihget_llField_000C2108_10_c(param_1);
    uVar9 = ihget_llField_000C2108_11_c(param_1);
    uVar10 = ihget_llField_000C2108_12_c(param_1);
    uVar11 = ihget_llField_000C2108_13_c(param_1);
    puVar7[8] = ihget_llField_000C2108_14_c(param_1);
    puVar7[9] = uVar1;
    puVar7[10] = uVar5;
    puVar7[0xb] = uVar6;
    puVar7[0xc] = uVar8;
    puVar7[0xd] = uVar9;
    puVar7[0xe] = uVar10;
    puVar7[0xf] = uVar11;
    uVar1 = ihget_llField_000C2108_15_c(param_1);
    uVar5 = ihget_llField_000C2108_16_c(param_1);
    uVar6 = ihget_llField_000C2108_17_c(param_1);
    puVar7[0x10] = ihget_llField_000C2108_18_c(param_1);
    puVar7[0x11] = uVar1;
    puVar7[0x12] = uVar5;
    puVar7[0x13] = uVar6;
    piVar2 = (int *)sub_DllField_00003CA0(ihget_llField_000C2108_19_c(param_1),puVar7);
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7_s[8] = 0;
    puVar7_s[9] = 0;
    puVar7_s[10] = 0;
    puVar7_s[0xb] = 0;
    puVar7_s[0xc] = 0;
    puVar7_s[0xd] = 0;
    if (ihget_llField_000C2108_20_c(param_1) == 1) {
      iVar3 = sub_DllField_00000878(ihget_llField_000C2108_6_c(param_1),param_1 + 0x88);
      if (iVar3 == 0) {
        return 0;
      }
      uVar1 = ihget_llField_000C2108_7_c(param_1);
      uVar5 = ihget_llField_000C2108_8_c(param_1);
      uVar6 = ihget_llField_000C2108_9_c(param_1);
      puVar7_s[6] = ihget_llField_000C2108_14_c(param_1);
      puVar7_s[7] = uVar1;
      puVar7_s[8] = uVar5;
      puVar7_s[9] = uVar6;
      *(undefined1 *)(puVar7_s + 4) = 1;
      iVar4 = sub_DllField_00003C70(iVar3);
      if (iVar4 == 0) {
        iVar3 = sub_DllField_00003CA8(iVar3);
        if (!(iVar3 == 0)) {
          uVar1 = 0x2e;
        } else {
          uVar1 = 0x2f;
        }
      }
      else {
        uVar1 = 0x2d;
      }
    }
    else {
      uVar1 = 0x30;
      *(undefined1 *)(puVar7_s + 4) = 2;
    }
    puVar7_s[10] = uVar1;
    puVar7_s[1] = ihget_llField_000C2108_1_c(param_1);
    puVar7_s[2] = ihget_llField_000C2108_2_c(param_1);
    puVar7_s[3] = ihget_llField_000C2108_3_c(param_1);
    *puVar7_s = ihget_llField_000C2108_4_c(param_1);
    *(undefined1 *)(puVar7_s + 0xb) = 1;
    *(undefined1 *)((int)puVar7_s + 0x2d) = 0;
    piVar2 = (int *)sub_DllField_00003C78(ihget_llField_000C2108_19_c(param_1),puVar7_s);
  }
  *(int **)(param_1_c17 + 0x20) = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1_c17 + 0x1c));
  sub_DllField_00000808(param_1_c17 + k12);
  return 1;
}

