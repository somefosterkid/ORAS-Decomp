//! 0x00244F88 sub_main_00244F88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(s32);
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" void sub_main_00245854(u8 *, int *);
extern "C" void sub_main_002462F8(u8 *, int *);
extern "C" int sub_main_003031FE(...);
extern int data_0060EF28;
extern int data_0060EFEC;
extern int data_006699FC;
extern int data_00669704;
extern int data_00244F50;
extern int data_00669748;
extern int data_0060EFF0;
extern "C" void sub_main_00244F88(undefined4 *param_1,u8 *param_2,int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = (**(code **)(*param_3 + 8))(param_3);
  iVar9 = data_00244F50;
  iVar1 = data_0060EF28;
  iVar5 = data_0060EFEC;
  if (iVar2 == 2) {
    *(ushort *)(param_2 + 0x30) = *(ushort *)(param_2 + 0x30) | 0x20;
    uVar6 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar6;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 == 9) {
        sub_main_00245854(param_2,param_3);
        if (((*(uint *)(iVar5 + 0xc4) & 1) == 0) &&
           (iVar5 = sub_main_003031FE(data_006699FC), iVar5 != 0)) {
          sub_main_00216AA8(data_00669704);
        }
        sub_main_00217158(param_2,data_00669704,*(undefined4 *)(iVar1 + 0x60),
                          *(undefined4 *)(iVar1 + 100));
        uVar6 = *(undefined4 *)(iVar1 + 0x3c);
        *param_1 = *(undefined4 *)(iVar1 + 0x38);
        param_1[1] = uVar6;
        return;
      }
      if (iVar2 == 0xd) {
        iVar8 = param_3[10];
        iVar2 = data_00244F50;
        iVar3 = sub_main_00171F48(0);
        if (iVar3 == 0) {
          piVar4 = (int *)(iVar9 + 0xc);
        }
        else {
          piVar4 = (int *)(*(int *)(iVar9 + 8) + iVar3 * 4);
        }
        if (iVar8 == *piVar4) {
          sub_main_002462F8(param_2,param_3);
          if (((*(uint *)(iVar5 + 200) & 1) == 0) &&
             (iVar5 = sub_main_003031FE(data_00669748), iVar5 != 0)) {
            sub_main_00216AA8(data_0060EFF0);
          }
          sub_main_00217158(param_2,data_0060EFF0,*(undefined4 *)(iVar1 + 0x90),
                            *(undefined4 *)(iVar1 + 0x94));
          uVar6 = *(undefined4 *)(iVar1 + 0x3c);
          *param_1 = *(undefined4 *)(iVar1 + 0x38);
          param_1[1] = uVar6;
          return;
        }
        iVar9 = param_3[0xe];
        iVar5 = sub_main_00171F48(0);
        if (iVar5 == 0) {
          piVar4 = (int *)(iVar2 + 0xc);
        }
        else {
          piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar5 * 4);
        }
        if (iVar9 == *piVar4) {
          sub_main_002462F8(param_2,param_3);
          uVar6 = *(undefined4 *)(iVar1 + 0x3c);
          *param_1 = *(undefined4 *)(iVar1 + 0x38);
          param_1[1] = uVar6;
          return;
        }
        sub_main_002462F8(param_2,param_3);
        uVar6 = *(undefined4 *)(iVar1 + 0x38);
        uVar7 = *(undefined4 *)(iVar1 + 0x3c);
      }
      else {
        uVar6 = *(undefined4 *)(data_0060EF28 + 0x80);
        uVar7 = *(undefined4 *)(data_0060EF28 + 0x84);
      }
      *param_1 = uVar6;
      param_1[1] = uVar7;
      return;
    }
    uVar6 = *(undefined4 *)(data_0060EF28 + 0x3c);
    *param_1 = *(undefined4 *)(data_0060EF28 + 0x38);
    param_1[1] = uVar6;
  }
  return;
}

