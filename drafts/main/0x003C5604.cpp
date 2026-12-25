//@flags: fpreg
//! 0x003C5604 sub_main_003C5604
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" undefined8 sub_main_003031FE(...);
extern "C" ulonglong sub_main_003C5804(...);
extern "C" void sub_main_003C5F18(...);
extern "C" void sub_main_003C6204(...);
extern int data_003C57C0;
extern "C" void sub_main_003C5604(undefined4 param_1,u8 *param_2,int *param_3,undefined4 param_4, undefined8 param_5)
{
  uint uVar1;
  int iVar2;
  undefined4 xo_r1;
  ulonglong xo_r1_00_64;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fStack_e0;
  float afStack_dc [2];
  undefined1 auStack_d4 [20];
  undefined1 auStack_c0 [12];
  int iStack_b4;
  int iStack_b0;
  undefined1 auStack_8c [52];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float afStack_48 [5];
  undefined4 uStack_34;
  int iStack_30; u8 *iStack_30_p;
  int *piStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  iStack_30_p = param_2;
  piStack_2c = param_3;
  uStack_28 = param_4;
  sub_main_003C5804(auStack_c0,*(undefined1 *)(param_2 + 4));
  uVar3 = xo_r1;
  if (*param_3 != 0) {
    xo_r1_00_64 = sub_main_003C5804(auStack_8c,(char)param_3[1]);
    uVar3 = (u32)(xo_r1_00_64 >> 32);
  }
  iVar2 = data_003C57C0;
  uVar1 = *(uint *)(data_003C57C0 + 4);
  if (((uVar1 & 1) == 0) &&
     (uVar9 = sub_main_003031FE(data_003C57C0 + 4), uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20),
     uVar1 = 0, (int)uVar9 != 0)) {
    uVar3 = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    uVar1 = iVar2 + 4;
  }
  fVar8 = 0.00392156886f;
  iVar2 = data_003C57C0;
  armintr_svc40();
  fVar6 = (float)(int)((int)param_5);
  fVar7 = (float)(int)(param_4);
  fVar5 = (float)(int)((int)((ulonglong)param_5 >> 0x20))
  ;
  *(uint *)(data_003C57C0 + 0x18) = uVar1;
  *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  uVar9 = ((ulonglong)(fVar6 * fVar8) << 32 | (ulonglong)(u32)(fVar7 * fVar8));
  fVar5 = fVar5 * fVar8;
  iVar2 = sub_main_0015EC24(*(int *)((u8 *)iStack_30_p + 8) << 3,iStack_b0 + iStack_b4);
  iVar4 = 0;
  if (0 < iVar2) {
    fVar8 = 1.0f;
    do {
      sub_main_003C5F18(iStack_30_p,auStack_c0,iVar4,&fStack_54,afStack_dc,&fStack_e0,auStack_d4);
      fStack_58 = fVar8;
      fStack_50 = fVar8;
      fStack_4c = fVar8;
      afStack_48[0] = fVar8;
      if (*param_3 != 0) {
        sub_main_003C5F18(param_3,auStack_8c,iVar4,afStack_48,&fStack_50,&fStack_4c,&fStack_58);
      }
      fVar6 = fVar8 - fStack_58;
      fStack_54 = fVar6 * fStack_54 + (float)uVar9 * fStack_58;
      afStack_dc[0] = fVar6 * afStack_dc[0] + (float)((ulonglong)uVar9 >> 0x20) * fStack_58;
      fStack_e0 = fVar6 * fStack_e0 + fVar5 * fStack_58;
      sub_main_003C6204(iStack_30_p,auStack_c0,iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  armintr_svc40();
  return;
}

