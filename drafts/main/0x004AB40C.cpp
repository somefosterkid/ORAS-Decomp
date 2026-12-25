//! 0x004AB40C sub_main_004AB40C
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F378(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" Unk_main_vtable_005DAD0C * sub_main_004B16A8(...);
extern int data_005F025D;
extern int data_00730073;
extern int data_006F0069;
extern int data_00650074;
extern int data_00650053;
extern int data_00610074;
extern int data_00730064;
extern int data_0059A3C8;
extern int data_0059A0CC;
extern int data_00530276;
extern int data_0059A360;
extern "C" undefined4 sub_main_004AB40C(undefined4 param_1,u8 *param_2,u8 *param_3,void *param_4,int param_5)
{
  int iVar1;
  Unk_main_vtable_005DAD0C *pUVar2;
  void *xo_r3;
  void *xo_r3_00;
  void *xo_r3_01;
  void *xo_r3_02;
  void *xo_r3_03;
  void *pvVar3;
  void *xo_r3_04;
  void *xo_r3_05;
  int iVar4; u8 *iVar4_p; u8 *iVar4_p2;
  void *pvStack_20;
  
  pvStack_20 = param_4;
  iVar1 = sub_main_0017F378(*(undefined4 *)(param_3 + 0x10),&data_005F025D);
  if (iVar1 == 0) {
    iVar1 = sub_main_0017F378(*(undefined4 *)(param_3 + 0x10),&data_00730073);
    if (iVar1 == 0) {
      iVar1 = sub_main_0017F378(*(undefined4 *)(param_3 + 0x10),&data_006F0069);
      if (iVar1 == 0) {
        iVar1 = sub_main_0017F378(*(undefined4 *)(param_3 + 0x10),&data_00650074);
        if ((iVar1 != 0) &&
           (iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_00730064),
           iVar1 != 0)) {
          sub_main_0018BEA0(param_5,&data_00650053,
                            (Unk_main_vtable_005DAD0C *)(uint)*(byte *)(param_2 + 0x1aa),
                            xo_r3_05);
          return 1;
        }
      }
      else {
        iVar4_p = param_2 + 0x94;
        iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_00730064);
        pvVar3 = xo_r3_03;
        if (iVar1 != 0) goto LAB_004ab334;
        iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_00530276);
        if (iVar1 != 0) {
          pvStack_20 = *(void **)(param_2 + 0x19c);
          pUVar2 = (Unk_main_vtable_005DAD0C *)sub_main_004B16A8((uint *)&pvStack_20);
          sub_main_0018BEA0(param_5,&data_00610074,pUVar2,pvStack_20);
          return 1;
        }
        iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_0059A360);
        if (iVar1 != 0) {
          sub_main_0018BEA0(param_5,&data_00650053,*(Unk_main_vtable_005DAD0C **)(param_2 + 0x1a0),
                            xo_r3_04);
          return 1;
        }
      }
    }
    else {
      iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_00730064);
      if (iVar1 != 0) {
        sub_main_0018BEA0(param_5,&data_00650053,
                          (Unk_main_vtable_005DAD0C *)(uint)*(byte *)(param_2 + 0x8e),xo_r3_01
                         );
        return 1;
      }
      iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_0059A0CC);
      if (iVar1 != 0) {
        sub_main_0018BEA0(param_5,&data_00650053,*(Unk_main_vtable_005DAD0C **)(param_2 + 0x90),
                          xo_r3_02);
        return 1;
      }
    }
  }
  else {
    iVar4_p2 = param_2 + 0x80;
    iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_00730064);
    pvVar3 = xo_r3;
    if (iVar1 != 0) {
LAB_004ab334:
      sub_main_0018BEA0(param_5,&data_00650053,(Unk_main_vtable_005DAD0C *)(uint)*(byte *)((u8 *)iVar4_p2 + 6)
                        ,pvVar3);
      return 1;
    }
    iVar1 = sub_main_0017F378(*(undefined4 *)((int)param_4 + 0x10),&data_0059A3C8);
    if (iVar1 != 0) {
      sub_main_0018BEA0(param_5,&data_00650053,
                        (Unk_main_vtable_005DAD0C *)(uint)*(byte *)(param_2 + 0x87),xo_r3_00);
      return 1;
    }
  }
  return 0;
}

