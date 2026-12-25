//@flags: fpreg
//! 0x0025AC84 sub_main_0025AC84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160F8C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_00204B38(...);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" int sub_main_00205560(...);
extern "C" void sub_main_00206968(...);
extern "C" int sub_main_004AABD0(...);
extern "C" void sub_main_004ABF50(...);
extern "C" int * sub_main_0056E45C(...);
extern u32 data_005ABB08[];
extern u8 data_005D66D0[];
extern "C" undefined1 * sub_main_0025AC84(u8 *param_1)
{
  int iVar1; int *iVar1_p;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int iStack_78;
  int iStack_74;
  s32 auStack_70[10];
  undefined1 auStack_48 [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  
  sub_main_00206968(auStack_48,*(undefined4 *)(param_1 + 0x378),*(uint *)(param_1 + 0x374) & 0xffff)
  ;
  sub_main_00204B90(param_1 + 0x260,auStack_48);
  iVar1 = sub_main_0018BF44();
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = *(undefined4 *)(iVar1 + 0xa0);
  }
  sub_main_004ABF50(auStack_70,uVar4);
  sub_main_00160F8C(auStack_70);
  iVar1 = sub_main_004AABD0(param_1 + 0x260);
  uVar5 = iVar1 + auStack_70[7] & 0xffff;
  if (((uint)0xFFFF) <= uVar5) {
    uVar5 = ((uint)0xFFFF);
  }
  sub_main_00204B38(param_1 + 0x260,uVar5);
  if (*(char *)(param_1 + 0x3ac) != '\0') {
    sub_main_0018BCBC(&piStack_88);
    if (piStack_84 == (int *)0x0) {
      if (piStack_80 == piStack_7c) {
        if (piStack_88 == (int *)0x0) {
          uVar5 = 0x20;
        }
        else {
          uVar2 = piStack_88[1];
          uVar5 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
          if (uVar5 < uVar2 + 0x20) {
            uVar5 = uVar2 + 0x20;
          }
        }
        piVar3 = (int *)sub_main_00184910(0xc);
        iVar1_p = sub_main_00184910(uVar5 * 0x70);
        ((int * *)piVar3)[2] = iVar1_p;
        *piVar3 = (int)piStack_88;
        piVar3[1] = uVar5;
        piStack_80 = (int *)piVar3[2];
        piStack_7c = piStack_80 + uVar5 * 0x1c;
        piStack_88 = piVar3;
      }
      piVar3 = piStack_80;
      piStack_80 = piStack_80 + 0x1c;
    }
    else {
      piVar3 = piStack_84;
      piStack_84 = (int *)*piStack_84;
    }
    if (piVar3 + 2 != (int *)0x0) {
      sub_main_00205560(piVar3 + 2,param_1 + 0x1f8);
    }
    *piVar3 = iStack_78;
    piVar3[1] = *(int *)(iStack_78 + 4);
    **(int * * *)(iStack_78 + 4) = piVar3;
    *(int **)(iStack_78 + 4) = piVar3;
    iStack_74 = iStack_74 + 1;
    (**(code **)(**(int **)(param_1 + 500) + 0xc))
              (*(int **)(param_1 + 500),&piStack_88,param_1 + 0x260);
    sub_main_0056E45C(&piStack_88);
  }
  uStack_24 = *data_005ABB08;
  uStack_20 = data_005ABB08[1];
  uStack_28 = ((undefined4)data_005D66D0);
  puStack_1c = ((int *)"");
  sub_main_00178FC0(param_1,&uStack_28);
  return auStack_48;
}

