//@flags: fpreg
//! 0x0021427C sub_main_0021427C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010EC9C(int);
extern "C" int sub_main_00123EE8(...);
extern "C" int sub_main_00123F90(...);
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 sub_main_00184910(u32 size);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" int sub_main_0018BEE4(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" int sub_main_00191134(int, int);
extern "C" undefined4 sub_main_0021454C(...);
extern "C" int sub_main_00238280(void);
extern "C" int sub_main_002AD720(int, undefined4 *);
extern "C" ulonglong sub_main_00553E68(undefined4 *, int, undefined4 *, uint *);
extern "C" void sub_main_0056E024(...);
extern "C" int * sub_main_00574E3C(...);
extern int data_00214538;
extern undefined4 data_0021453C;
extern int data_00214540;
extern "C" undefined4 sub_main_0021427C(u8 *param_1,int param_2,int param_3,uint param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 xo_r1;
  ulonglong xo_r1_00_64;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_60 [2];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined1 auStack_40 [12];
  int iStack_34; u8 *iStack_34_p;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  
  iStack_34_p = param_1;
  iStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar7 = 0;
    if (param_4 != 0) {
      do {
        iVar1 = sub_main_00238280();
        uVar2 = sub_main_0018E458(&uStack_70,*(undefined4 *)(param_3 + uVar7 * 4));
        iVar6 = *(int *)(iVar1 + 0x1d0);
        iVar5 = *(int *)(*(int *)(iVar1 + 0x1d0) + 4);
        while (iVar5 != 0) {
          iVar3 = sub_main_00191134(iVar5 + 0x10,uVar2);
          if (iVar3 == 0) {
            iVar6 = iVar5;
            iVar5 = *(int *)(iVar5 + 8);
          }
          else {
            iVar5 = *(int *)(iVar5 + 0xc);
          }
        }
        if ((iVar6 == *(int *)(iVar1 + 0x1d0)) ||
           (iVar5 = sub_main_00191134(uVar2,iVar6 + 0x10), iVar5 != 0)) {
          iVar6 = *(int *)(iVar1 + 0x1d0);
        }
        iVar5 = sub_main_00238280();
        iVar5 = *(int *)(iVar5 + 0x1d0);
        sub_main_0018627C(&uStack_70);
        uVar2 = xo_r1;
        if (iVar6 == iVar5) goto LAB_00214258;
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_4);
    }
    uVar7 = 0;
    if (param_4 != 0) {
      do {
        iVar6 = sub_main_00238280();
        uVar2 = sub_main_0018E458(auStack_40,*(undefined4 *)(param_3 + uVar7 * 4));
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        iVar5 = sub_main_0018BEE4(auStack_58,uVar2);
        iVar5 = sub_main_002AD720(iVar5 + 8,&uStack_70);
        sub_main_0056E024(aiStack_60,iVar6 + 0x1c0,iVar5 + -8);
        iVar6 = aiStack_60[0];
        sub_main_00160F18(uStack_50);
        sub_main_0018627C(auStack_58);
        sub_main_00160F18(uStack_70);
        sub_main_00574E3C(param_2 + uVar7 * 0xc,iVar6 + 0x18);
        sub_main_0018627C(auStack_40);
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_4);
    }
    return 1;
  }
  iVar6 = sub_main_00238280();
  uStack_6c = *(uint *)(iVar6 + 0x1d0);
  uStack_70 = *(undefined4 *)(uStack_6c + 8);
  xo_r1_00_64 = sub_main_00553E68(&uStack_68,iVar6 + 0x1c0,&uStack_70,&uStack_6c);
  uVar2 = (u32)(xo_r1_00_64 >> 32);
LAB_00214258:
  uVar4 = data_0021453C;
  uStack_68 = 1;
  uStack_70 = 0;
  uStack_6c = param_4;
  iVar5 = sub_main_00123F90(0,uVar2,data_00214538,data_0021453C);
  uVar2 = sub_main_00184910(0);
  iVar6 = data_00214540;
  uStack_68 = 1;
  aiStack_60[1] = 0;
  uStack_70 = 0;
  uStack_6c = param_4;
  uStack_64 = uVar2;
  aiStack_60[0] = iVar5;
  iVar5 = sub_main_00123EE8(*(undefined4 *)(data_00214540 + 8),0,data_00214538,uVar4);
  if (iVar5 < 0) {
    sub_main_00160F18(uVar2);
    return 0;
  }
  uVar4 = sub_main_0021454C(iStack_34_p,param_2,param_3,param_4);
  iVar6 = sub_main_0010EC9C(*(undefined4 *)(iVar6 + 8));
  if (iVar6 < 0) {
    sub_main_00160F18(uVar2);
    return 0;
  }
  sub_main_00160F18(uVar2);
  return uVar4;
}

