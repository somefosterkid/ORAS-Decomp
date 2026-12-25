//@flags: fpreg
//! 0x00106B24 sub_main_00106B24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D4764[];
extern int data_0062F7C8[];
extern undefined4 data_0063106C[];
extern "C" undefined4 sub_main_00108E64(...);
extern "C" undefined4 * sub_main_0010AD58(...);
extern "C" undefined4 sub_main_0010AE5C(...);
extern "C" undefined4 sub_main_0010B398(void);
extern "C" undefined4 sub_main_0010B550(void);
extern "C" void sub_main_0010B5D8(...);
extern "C" undefined4 sub_main_0010B7F8(void);
extern "C" int sub_main_0010BB44(...);
extern "C" undefined4 sub_main_0010C810(...);
extern "C" undefined4 sub_main_0010CA40(void);
extern "C" void sub_main_0010CAA0(int param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6);
extern "C" undefined4 sub_main_0010CAC4(...);
extern "C" undefined4 sub_main_0010CBE4(void);
extern "C" undefined4 sub_main_0010D9D8(...);
extern "C" undefined4 sub_main_0010DCA4(...);
extern "C" undefined4 sub_main_0010DDC8(void);
extern "C" undefined4 sub_main_0010DF4C(...);
extern "C" int sub_main_00110E10(int *, int);
extern "C" int sub_main_00114C44(void);
extern "C" int *sub_main_0011CA2C(undefined4 *, int, int, int, int);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_00128E4C(int *, int, int);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" int sub_main_0014E380(void);
extern "C" void sub_main_00106B24(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1; undefined4 *iVar1_p; undefined4 *iVar1_p2; undefined4 *iVar1_p3; undefined4 *iVar1_p4; undefined4 *iVar1_p5; undefined4 *iVar1_p6; undefined4 *iVar1_p7; undefined4 *iVar1_p8; undefined4 *iVar1_p9; undefined4 *iVar1_p10; undefined4 *iVar1_p11; undefined4 *iVar1_p12; undefined4 *iVar1_p13; undefined4 *iVar1_p14; undefined4 *iVar1_p15;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5; undefined4 *iVar5_p; undefined4 *iVar5_p2;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;



  undefined4 in_lr;
  
  if (param_1[5] != 0) {
    param_3 = 0;
  }
  iVar1_p = sub_main_001235A8(0x1c,*param_1,param_3);
  puVar2 = (undefined4 *)0x0;
  if (iVar1_p != 0) {
    puVar2 = (undefined4 *)sub_main_0010AD58(iVar1_p,param_1[2]);
    *(undefined4 * *)puVar2 = data_005D4764;
    ((undefined4 * *)puVar2)[5] = param_1;
    puVar2[6] = 0;
  }
  ((undefined4 * *)param_1)[5] = puVar2;
  sub_main_0012BCA4(0xd);
  iVar1_p2 = sub_main_001235A8(8,*param_1);
  if (iVar1_p2 != 0) {
    uVar3 = sub_main_0010B7F8();
  } else {
    uVar3 = 0;
  }
  param_1[0x17] = uVar3;
  sub_main_0010B5D8(uVar3,*param_1);
  iVar1_p3 = sub_main_001235A8(0x10,*param_1);
  if (iVar1_p3 != 0) {
    *(undefined4 **)((u8 *)iVar1_p3 + 4) = param_1;
    *(undefined4 *)((u8 *)iVar1_p3 + 8) = 0;
    *(undefined1 *)((u8 *)iVar1_p3 + 0xc) = 0;
  }
  ((undefined4 * *)param_1)[6] = iVar1_p3;
  iVar1_p4 = sub_main_001235A8(0x208,*param_1);
  puVar2 = data_0063106C;
  if (iVar1_p4 != 0) {
    uVar3 = sub_main_00108E64(iVar1_p4,*param_1,param_1[1],*data_0063106C);
  } else {
    uVar3 = 0;
  }
  param_1[7] = uVar3;
  puVar4 = (undefined4 *)sub_main_001235A8(0x28,*param_1);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    piVar8 = data_0062F7C8;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    if (*piVar8 != 0) {
      sub_main_0011F074(0, 0, 0);
    }
    *piVar8 = (int)puVar4;
  }
  ((undefined4 * *)param_1)[8] = puVar4;
  *(undefined1 *)puVar4 = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  iVar1_p5 = sub_main_001235A8(0x6c,*param_1);
  if (iVar1_p5 != 0) {
    uVar3 = sub_main_0010AE5C(iVar1_p5,param_1,*param_1);
  } else {
    uVar3 = 0;
  }
  param_1[0x15] = uVar3;
  iVar1_p6 = sub_main_001235A8(0xa0,*param_1);
  if (iVar1_p6 != 0) {
    uVar3 = sub_main_0010B398();
  } else {
    uVar3 = 0;
  }
  param_1[0x13] = uVar3;
  iVar5_p = sub_main_001235A8(0x3c,*param_1);
  if (iVar5_p != 0) {
    iVar1 = sub_main_0010BB44(iVar5_p,*param_1);
  } else {
    iVar1 = 0;
  }
  param_1[9] = iVar1;
  if (*(int *)param_1[7] != -0x17788) {
    iVar5 = *(int *)param_1[7] + 0x1778c;
  } else {
    iVar5 = 0;
  }
  *(int *)(*(int *)(iVar1 + 0x20) + 0xd0) = iVar5;
  iVar1_p7 = sub_main_001235A8(0x130,*param_1);
  if (iVar1_p7 != 0) {
    uVar3 = sub_main_0010DDC8();
  } else {
    uVar3 = 0;
  }
  param_1[0xd] = uVar3;
  iVar1_p8 = sub_main_001235A8(0x80,*param_1);
  if (iVar1_p8 != 0) {
    uVar3 = sub_main_0010D9D8(iVar1_p8,param_1[0xd]);
  } else {
    uVar3 = 0;
  }
  param_1[10] = uVar3;
  iVar1_p9 = sub_main_001235A8(0x34,*param_1);
  uVar3 = 0;
  if (iVar1_p9 != 0) {
    uVar3 = sub_main_0010DF4C(iVar1_p9,*param_1,param_1[1],param_1[10],*(int *)param_1[7] + 0x13140,
                              puVar2[8]);
  }
  param_1[0xb] = uVar3;
  uVar3 = 0;
  iVar1_p10 = sub_main_001235A8(0x17c,*param_1);
  if (iVar1_p10 != 0) {
    uVar3 = sub_main_0010DCA4(iVar1_p10,param_1[0xb],param_1[0xd],param_1[10],*param_1);
  }
  param_1[0xc] = uVar3;
  iVar1_p11 = sub_main_001235A8(0xd10,*param_1);
  if (iVar1_p11 != 0) {
    uVar3 = sub_main_0010CBE4();
  } else {
    uVar3 = 0;
  }
  param_1[0xe] = uVar3;
  sub_main_00114C44();
  iVar1_p12 = sub_main_001235A8(0x390,*param_1);
  if (iVar1_p12 != 0) {
    uVar3 = sub_main_0010CA40();
  } else {
    uVar3 = 0;
  }
  param_1[0x11] = uVar3;
  uVar6 = sub_main_0012BCA4(((int)0x196));
  uVar7 = sub_main_0012BCA4(((int)0x197));
  iVar1_p13 = sub_main_001235A8(0xb0,*param_1);
  if (iVar1_p13 != 0) {
    uVar3 = sub_main_0010C810(iVar1_p13,uVar6,uVar7,param_1[0xe],param_1);
  } else {
    uVar3 = 0;
  }
  param_1[0x10] = uVar3;
  iVar1_p14 = sub_main_001235A8(0x1b8,*param_1);
  if (iVar1_p14 != 0) {
    uVar3 = sub_main_0010CAC4(iVar1_p14,param_1[0xe]);
  } else {
    uVar3 = 0;
  }
  param_1[0xf] = uVar3;
  iVar1_p15 = sub_main_001235A8(0x15c,*param_1);
  if (iVar1_p15 != 0) {
    uVar3 = sub_main_0010B550();
  } else {
    uVar3 = 0;
  }
  param_1[0x16] = uVar3;
  *(undefined1 *)(param_1 + 3) = 2;
  uVar3 = ((undefined4)0x3F800000);
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[4] = uVar3;
  sub_main_0010CAA0(*(undefined4 *)(param_1[9] + 0x24),*(undefined4 *)(param_1[7] + 0x1ac),
                    param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11]);
  uVar3 = param_1[1];
  iVar1 = param_1[0x16];
  iVar5 = sub_main_0014E380();
  *(undefined4 *)(iVar1 + 0x10c) = *(undefined4 *)(iVar5 + 0x40);
  *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar5 + 0x38);
  piVar8 = *(int **)(iVar5 + 0x1c);
  *(int **)(iVar1 + 0x114) = piVar8;
  *(int *)(iVar1 + 0x118) = *piVar8 + 0x17788;
  *(int *)(iVar1 + 0x120) = *piVar8 + 0x1c8d4;
  *(int *)(iVar1 + 0x11c) = *piVar8 + 0x1eaac;
  *(int *)(iVar1 + 0x124) = piVar8[6];
  *(int *)(iVar1 + 0x128) = *piVar8 + 0x13140;
  iVar5_p2 = sub_main_001235A8(0x78,uVar3);
  if (iVar5_p2 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)sub_main_0011CA2C(iVar5_p2,uVar3,0x3a,1,in_lr);
  }
  iVar5 = sub_main_00110E10(piVar8,0);
  if (3 < iVar5 - 0x108U) {
    sub_main_0011F074(0, 0, 0);
  }
  sub_main_00128E4C(piVar8,0,iVar1 + 4);
  if (piVar8 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010b3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar8 + 4))(piVar8);
  return;
}

