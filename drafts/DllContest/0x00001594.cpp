//! DllContest:0x00001594 sub_DllContest_00001594
#include "types.h"
struct FieldWorld;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000230(...);
extern "C" int sub_DllContest_00000238(int, int, int);
extern "C" int sub_DllContest_00000240(int, int, int);
extern "C" int sub_DllContest_00000248(int, int, int);
extern "C" int sub_DllContest_00000278(int, int, int);
extern "C" void sub_DllContest_0000B794(void);
extern "C" undefined4 sub_DllContest_0000BCB8(void);
extern "C" undefined4 sub_DllContest_0000BF20(void);
extern "C" undefined1 sub_DllContest_0000C09C(void);
static inline ushort ihget_Contest_00001594_0_c(int p) { return *(ushort *)(p + 0x140); }
static inline undefined4 ihget_Contest_00001594_1_c(int p) { return *(undefined4 *)(p + 0x14); }
static inline int ihget_Contest_00001594_2_c(int p) { return *(int *)(p + 0xcf4); }
static inline undefined4 ihget_Contest_00001594_3_c(int p) { return *(undefined4 *)(p + 0xc); }
static inline undefined4 ihget_Contest_00001594_4_c(int p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_Contest_00001594_5_c(int p) { return *(undefined4 *)(p + 0x1c); }
static inline int ihget_Contest_00001594_6_c(int p) { return *(int *)(p + 0xc); }
static inline short ihget_Contest_00001594_7_c(int p) { return *(short *)(p + 0x78); }
static inline undefined4 ihget_Contest_00001594_8_c(int p) { return *(undefined4 *)(p + 8); }
static inline uint ihget_Contest_00001594_9_c(int p) { return *(uint *)(p + 8); }
static inline int ihget_Contest_00001594_10_c(int p) { return *(int *)(p + 4); }
static inline int ihget_Contest_00001594_11_c(int p) { return *(int *)(p + 8); }
extern "C" void sub_DllContest_00001594(void)
{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  int ua_r4;
  int ua_r5;
  int iVar4;
  int ua_r6;
  int ua_r7;
  int ua_r8;
  int ua_r10;
  undefined4 ist_00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  uStack00000004 = 2;
  uStack00000008 = (uint)ihget_Contest_00001594_0_c(ua_r4);
  sub_DllContest_00000230
            (ihget_Contest_00001594_1_c(ua_r5),0,
             *(undefined4 *)(ihget_Contest_00001594_2_c(ua_r7) + ua_r6 * 4 + 0x2c));
  sub_DllContest_00000278(ihget_Contest_00001594_1_c(ua_r5),1,uStack00000008);
  sub_DllContest_00000238
            (ihget_Contest_00001594_3_c(ua_r5),uStack00000004,ihget_Contest_00001594_4_c(ua_r5));
  sub_DllContest_00000240
            (ihget_Contest_00001594_1_c(ua_r5),ihget_Contest_00001594_5_c(ua_r5),
             ihget_Contest_00001594_4_c(ua_r5));
  sub_DllContest_00000248(ist_00000000,ihget_Contest_00001594_5_c(ua_r5),0);
  iVar4 = ua_r8 + ua_r6 * 0x18;
  if (ihget_Contest_00001594_6_c(iVar4) == 5) {
    sVar2 = ihget_Contest_00001594_7_c(ua_r8);
    if (sVar2 == 0) {
      sVar2 = 0xe3;
    }
    *(short *)(ua_r4 + 0x140) = sVar2;
    uVar1 = sub_DllContest_0000C09C();
    *(undefined1 *)(iVar4 + 5) = uVar1;
    uVar3 = sub_DllContest_0000BF20();
    *(undefined4 *)(iVar4 + 8) = uVar3;
    uVar3 = sub_DllContest_0000BCB8();
    *(undefined4 *)(iVar4 + 0xc) = uVar3;
    *(undefined4 *)(ua_r4 + 0x18) = ihget_Contest_00001594_8_c(iVar4);
  }
  iVar4 = ihget_Contest_00001594_6_c(iVar4);
  if (iVar4 == 1) {
    iVar4 = ua_r10 + ua_r6 * 0x10;
    *(uint *)(iVar4 + 8) = ihget_Contest_00001594_9_c(iVar4) | 0x100000;
    iVar4 = 0xc;
  }
  else if (*(char *)(*(int *)(ihget_Contest_00001594_10_c(ua_r4) + 0x40) + 0x70) == '\0') {
    sub_DllContest_0000B794();
    iVar4 = 0xd;
  }
  else if (iVar4 == 4) {
    *(undefined4 *)(ua_r4 + 0x1c) = ((int)0x3C5);
    iVar4 = 9;
  }
  else if (iVar4 == 9) {
    *(undefined4 *)(ua_r4 + 0x1c) = ((int)0x3C6);
    iVar4 = 9;
  }
  else {
    if (iVar4 == 0xb) {
      *(undefined4 *)(ua_r4 + 0x1c) = ((int)0x3CF);
      *(undefined4 *)(ua_r4 + 8) = 9;
      return;
    }
    if (iVar4 == 0xd) {
      *(undefined4 *)(ua_r4 + 0x1c) = ((int)0x3CE);
      *(undefined4 *)(ua_r4 + 8) = 9;
      return;
    }
    iVar4 = ihget_Contest_00001594_11_c(ua_r4) + 1;
  }
  *(int *)(ua_r4 + 8) = iVar4;
  return;
}

