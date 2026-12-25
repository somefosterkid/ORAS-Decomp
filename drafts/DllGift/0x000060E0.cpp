//! DllGift:0x000060E0 sub_DllGift_000060E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000198(...);
extern "C" int sub_DllGift_000001E0(...);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_000002F8(...);
extern "C" int sub_DllGift_00000300(...);
extern "C" int sub_DllGift_00000320(...);
extern "C" int sub_DllGift_00000368(...);
extern "C" int sub_DllGift_00000590(...);
extern "C" int sub_DllGift_000005B0(...);
extern "C" int sub_DllGift_000005B8(...);
extern "C" int sub_DllGift_000005C0(...);
extern "C" undefined4 sub_DllGift_000005C8(...);
extern "C" undefined4 sub_DllGift_000005D0(...);
extern "C" int sub_DllGift_000005E0(...);
extern "C" int sub_DllGift_000005F8(...);
extern "C" int sub_DllGift_00000600(...);
extern "C" int sub_DllGift_00000648(...);
extern "C" int sub_DllGift_00000658(...);
extern "C" int sub_DllGift_00000660(...);
extern "C" undefined4 sub_DllGift_00000668(...);
extern "C" int sub_DllGift_00000670(...);
extern "C" int sub_DllGift_00000730(...);
extern "C" int sub_DllGift_00000738(...);
extern "C" int sub_DllGift_00000740(...);
extern "C" void sub_DllGift_00004E40(int param_1);
extern "C" void sub_DllGift_000053E4(int param_1,int param_2);
extern "C" void sub_DllGift_00005658(int param_1,undefined4 param_2,int param_3,int param_4,int param_5);
extern "C" void sub_DllGift_000077E0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5);
extern code * data_000001E4;
extern code * data_000001EC;
extern code * data_00000264;
extern code * data_00000304;
extern code * data_0000064C;
extern code * data_0000073C;
extern int data_0000A298;
extern int data_0000652C;
extern int data_00006530;
extern int data_00006534;
extern int data_00006DC8;
extern int data_00006DCC;
extern int data_00006DD0;
extern int data_00006DD4;
static inline undefined4 ihget_DllGift_000060E0_0_c(int p) { return *(undefined4 *)(p + 0x5c); }
static inline int ihget_DllGift_000060E0_1_c(int p) { return *(int *)(p + 0x80); }
static inline int ihget_DllGift_000060E0_2_c(int p) { return *(int *)(p + 0x84); }
static inline int ihget_DllGift_000060E0_3_c(int p) { return *(int *)(p + 0x88); }
static inline int ihget_DllGift_000060E0_4_c(int p) { return *(int *)(p + 0xec); }
static inline undefined4 ihget_DllGift_000060E0_5_c(int p) { return *(undefined4 *)(p + 0xec); }
static inline int ihget_DllGift_000060E0_6_c(int p) { return *(int *)(p + 0x1d8); }
static inline int ihget_DllGift_000060E0_7_c(int p) { return *(int *)(p + 0x74); }
static inline undefined4 ihget_DllGift_000060E0_8_c(int p) { return *(undefined4 *)(p + 0xf0); }
static inline int ihget_DllGift_000060E0_9_c(int p) { return *(int *)(p + 200); }
static inline int ihget_DllGift_000060E0_10_c(int p) { return *(int *)(p + 0xbc); }
static inline undefined4 ihget_DllGift_000060E0_11_c(int p) { return *(undefined4 *)(p + 0xb4); }
static inline int ihget_DllGift_000060E0_12_c(int p) { return *(int *)(p + 0xb8); }
static inline undefined4 ihget_DllGift_000060E0_13_c(int p) { return *(undefined4 *)(p + 200); }
extern "C" void sub_DllGift_000060E0(int param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),2,data_0000A298,1);
  iVar1 = data_0000652C;
  uVar4 = 0;
  do {
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,*(undefined4 *)(iVar1 + uVar4 * 4));
    iVar3 = data_00006530;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  uVar4 = 0;
  do {
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,*(undefined4 *)(iVar3 + uVar4 * 4),0);
    iVar1 = data_00006534;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 5);
  uVar4 = 0;
  do {
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),2,*(undefined4 *)(iVar1 + uVar4 * 4),0);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  if (ihget_DllGift_000060E0_1_c(param_1) != 0) {
    sub_DllGift_00000648(ihget_DllGift_000060E0_1_c(param_1),0);
  }
  if (ihget_DllGift_000060E0_2_c(param_1) != 0) {
    sub_DllGift_00000648(ihget_DllGift_000060E0_2_c(param_1),0);
  }
  if (ihget_DllGift_000060E0_3_c(param_1) != 0) {
    sub_DllGift_000001E8(ihget_DllGift_000060E0_3_c(param_1),0);
  }
  *(undefined1 *)(param_1 + 0x224) = 1;
  iVar1 = sub_DllGift_00000198(param_1);
  if (iVar1 != 0) {
    uVar2 = sub_DllGift_00000198(param_1);
    sub_DllGift_000001E0(uVar2,0);
  }
  iVar1 = data_00006DCC;
  switch(param_2) {
  case 0:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xf3);
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0x8f,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00000600(param_1,0,0x84,1);
    sub_DllGift_00000600(param_1,0,0x87,2);
    sub_DllGift_00000600(param_1,0,0x8a,3);
    sub_DllGift_00000600(param_1,0,0x8d,4);
    sub_DllGift_00005658(param_1,0,0,1,0);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xf3);
    *(undefined2 *)(param_1 + 0xce) = 0;
    *(undefined2 *)(param_1 + 0xd0) = 0;
    if (ihget_DllGift_000060E0_4_c(param_1) != 0) {
      sub_DllGift_000002F8(ihget_DllGift_000060E0_4_c(param_1),0x10,0);
      sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),0x11,0);
      sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),1,0);
    }
    iVar1 = sub_DllGift_00000198(param_1);
    goto joined_r0x00006c44;
  case 1:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0x90,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,8);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x74,0);
    sub_DllGift_00000600(param_1,0,0xa3,5);
    sub_DllGift_00000600(param_1,0,0x92,6);
    sub_DllGift_00000600(param_1,0,0x95,7);
    sub_DllGift_00000600(param_1,0,0x98,8);
    sub_DllGift_00000600(param_1,0,0x9b,9);
    sub_DllGift_00005658(param_1,0xe,0,1,1);
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,2,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,2);
    iVar1 = sub_DllGift_00000198(param_1);
    if (iVar1 == 0) {
      return;
    }
    goto code_r0x000001e0;
  case 2:
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xf3);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00005658(param_1,0x11,0,1,0);
    if (ihget_DllGift_000060E0_3_c(param_1) != 0) {
      sub_DllGift_000001E8(ihget_DllGift_000060E0_3_c(param_1),1);
    }
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,2,1);
    uVar2 = ihget_DllGift_000060E0_0_c(param_1);
    goto code_r0x00000738;
  case 3:
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xf3);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xab,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0xd);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x26);
    if (ihget_DllGift_000060E0_6_c(param_1) != 0) {
      sub_DllGift_00000300(param_1,0,0xa7,ihget_DllGift_000060E0_6_c(param_1) + 0x20a);
      sub_DllGift_00000300(param_1,1,0xb,ihget_DllGift_000060E0_6_c(param_1) + 0x20a);
      sub_DllGift_00000300(param_1,1,9,ihget_DllGift_000060E0_6_c(param_1) + 4);
      if (*(char *)(ihget_DllGift_000060E0_6_c(param_1) + 0x201) == '\0') {
        sub_DllGift_000077E0(param_1,ihget_DllGift_000060E0_6_c(param_1) + 0x208,0xa9,0,0);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00000260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*data_00000264)(ihget_DllGift_000060E0_0_c(param_1),0,0xa9);
      return;
    }
    break;
  case 4:
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,2,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,2);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0xd);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x26);
    sub_DllGift_00005658(param_1,0x15,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
    goto joined_r0x00006e3c;
  case 5:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xb9,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0xd);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x26);
    sub_DllGift_00000600(param_1,0,0xb1,0x22);
    sub_DllGift_00000300(param_1,0,0xaf,ihget_DllGift_000060E0_6_c(param_1) + 0x20a);
    sub_DllGift_00000658(auStack_38,0x200,*(undefined4 *)(ihget_DllGift_000060E0_7_c(param_1) + 4));
    sub_DllGift_00000660
              (ihget_DllGift_000060E0_8_c(param_1),*(undefined1 *)(ihget_DllGift_000060E0_6_c(param_1) + 600),
               auStack_38);
    uVar2 = sub_DllGift_00000668(auStack_38);
    sub_DllGift_00000300(param_1,0,0xad,uVar2);
    sub_DllGift_00000600(param_1,0,0xb5,0x23);
    sub_DllGift_000005B0(auStack_28);
    sub_DllGift_000005B8(auStack_28);
    iVar1 = sub_DllGift_000005C0(auStack_28);
    iVar3 = (int)((ulonglong)((longlong)data_00006DC8 * (longlong)iVar1) >> 0x20);
    sub_DllGift_000005F8
              (ihget_DllGift_000060E0_0_c(param_1),0,iVar1 + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * -100,2,2
               ,1);
    uVar2 = sub_DllGift_000005C8(auStack_28);
    sub_DllGift_000005F8(ihget_DllGift_000060E0_0_c(param_1),1,uVar2,2,2,1);
    uVar2 = sub_DllGift_000005D0(auStack_28);
    sub_DllGift_000005F8(ihget_DllGift_000060E0_0_c(param_1),2,uVar2,2,2,1);
    sub_DllGift_00000600(param_1,0,0xb3,0x27);
    sub_DllGift_00000600(param_1,0,0xb7,0x24);
    sub_DllGift_00000300(param_1,1,0xb,ihget_DllGift_000060E0_6_c(param_1) + 0x20a);
    sub_DllGift_00000300(param_1,1,9,ihget_DllGift_000060E0_6_c(param_1) + 4);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0x111);
    sub_DllGift_00000368(ihget_DllGift_000060E0_0_c(param_1),0,2,1,1);
    sub_DllGift_000005E0(auStack_28);
    sub_DllGift_00000670(auStack_38);
    return;
  case 6:
    sub_DllGift_00005658(param_1,0x2c,0,1,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x74,0);
    sub_DllGift_00000590
              (ihget_DllGift_000060E0_0_c(param_1),1,
               *(undefined4 *)(data_00006DCC + ihget_DllGift_000060E0_9_c(param_1) * 4),0x7f);
    iVar1 = ihget_DllGift_000060E0_9_c(param_1) + ihget_DllGift_000060E0_10_c(param_1) * 4;
    goto code_r0x000069cc;
  case 7:
    uVar4 = 0;
    do {
      sub_DllGift_00000590
                (ihget_DllGift_000060E0_0_c(param_1),1,*(undefined4 *)(iVar1 + uVar4 * 4),0xff);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    iVar1 = -1;
code_r0x000069cc:
    *(int *)(param_1 + 0x220) = iVar1;
    iVar1 = sub_DllGift_00000320(ihget_DllGift_000060E0_11_c(param_1));
    *(int *)(param_1 + 0xb8) = iVar1;
    iVar3 = iVar1 + ihget_DllGift_000060E0_10_c(param_1) * -4;
    *(int *)(param_1 + 0xc0) = iVar3;
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    *(int *)(param_1 + 0xc0) = iVar3;
    *(undefined4 *)(param_1 + 0xc4) = 6;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xb9);
    }
    else {
      sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xb9,1);
    }
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x32);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x6a);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x26);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,data_00006DD0);
    sub_DllGift_00000600(param_1,1,0xb,0x26);
    if (ihget_DllGift_000060E0_12_c(param_1) == 0) {
      sub_DllGift_00000300(param_1,1,0x67,&data_00006DD4);
    }
    else {
      sub_DllGift_00000600(param_1,1,0x67,0x25);
    }
    sub_DllGift_00000600(param_1,0,0xb1,0x22);
    sub_DllGift_00000600(param_1,0,0xb5,0x23);
    sub_DllGift_00004E40(param_1);
    sub_DllGift_000053E4(param_1,ihget_DllGift_000060E0_13_c(param_1));
    sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),0x10,1);
    sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),0x11,1);
    sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),1);
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,2,1);
    sub_DllGift_00000740(ihget_DllGift_000060E0_0_c(param_1),0,2);
    uVar2 = ihget_DllGift_000060E0_0_c(param_1);
code_r0x00000738:
                    /* WARNING: Could not recover jumptable at 0x00000738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_0000073C)(uVar2,0,2);
    return;
  case 8:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0x8f,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00000600(param_1,0,0x84,10);
    sub_DllGift_00000600(param_1,0,0x87,0xb);
    sub_DllGift_00000600(param_1,0,0x8a,0xc);
    sub_DllGift_00000600(param_1,0,0x8d,9);
    sub_DllGift_00005658(param_1,0x30,0,1,0);
    iVar1 = sub_DllGift_00000198(param_1);
joined_r0x00006c44:
    if (iVar1 != 0) {
code_r0x000001e0:
      uVar2 = sub_DllGift_00000198(param_1);
                    /* WARNING: Could not recover jumptable at 0x000001e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*data_000001E4)(uVar2,1);
      return;
    }
    break;
  case 9:
    sub_DllGift_00000730(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000738(ihget_DllGift_000060E0_0_c(param_1),0,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xf3);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00005658(param_1,0x35,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
    if (iVar1 == 0) {
      return;
    }
    goto code_r0x000001e8;
  case 10:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00005658(param_1,0x38,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
    if (iVar1 == 0) {
      return;
    }
    goto code_r0x000001e8;
  case 0xb:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00005658(param_1,0x3a,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
    if (iVar1 == 0) {
      return;
    }
code_r0x000001e8:
                    /* WARNING: Could not recover jumptable at 0x000001e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_000001EC)(iVar1,1);
    return;
  case 0xc:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00005658(param_1,0x38,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
    if (iVar1 != 0) goto code_r0x000001e8;
    break;
  case 0xd:
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),0,0xac,1);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0xd);
    sub_DllGift_00000260(ihget_DllGift_000060E0_0_c(param_1),1,0x26);
    sub_DllGift_00005658(param_1,0x15,0,1,0);
    iVar1 = ihget_DllGift_000060E0_3_c(param_1);
joined_r0x00006e3c:
    if (iVar1 != 0) {
      sub_DllGift_000001E8(iVar1,1);
    }
    sub_DllGift_00000300(param_1,1,0xb,ihget_DllGift_000060E0_6_c(param_1) + 0x20a);
                    /* WARNING: Could not recover jumptable at 0x00000300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_00000304)(param_1,1,9,ihget_DllGift_000060E0_6_c(param_1) + 4);
    return;
  case 0xe:
    sub_DllGift_00005658(param_1,0x2d,0,1,0);
    if (ihget_DllGift_000060E0_3_c(param_1) != 0) {
      sub_DllGift_000001E8(ihget_DllGift_000060E0_3_c(param_1),1);
    }
    if (ihget_DllGift_000060E0_4_c(param_1) != 0) {
      sub_DllGift_000002F8(ihget_DllGift_000060E0_4_c(param_1),0x10,0);
      sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),0x11,0);
      sub_DllGift_000002F8(ihget_DllGift_000060E0_5_c(param_1),1,0);
    }
    if (ihget_DllGift_000060E0_2_c(param_1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00000648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*data_0000064C)(ihget_DllGift_000060E0_2_c(param_1),0);
      return;
    }
  }
  return;
}

