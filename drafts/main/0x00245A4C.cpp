//! 0x00245A4C sub_main_00245A4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(int);
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" void sub_main_00245854(u8 *, int *);
extern "C" void sub_main_002462F8(u8 *, int *);
extern "C" int sub_main_003031FE(...);
extern "C" int sub_main_004ACCE8(u8 *);
extern int data_0060EFF4;
extern int data_0060EFF8;
extern int data_0060EFFC;
extern int data_0066978C;
extern int data_006697D0;
extern int data_00669814;
extern int data_00245C28;
extern int data_00245C2C;
extern int data_00245C38;
extern "C" void sub_main_00245A4C(undefined4 *param_1,u8 *param_2,int *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar2 = (**(code **)(*param_3 + 8))(param_3);
  iVar5 = data_00245C38;
  iVar6 = data_00245C2C;
  iVar1 = data_00245C28;
  if (iVar2 == 2) {
    *(ushort *)(param_2 + 0x30) = *(ushort *)(param_2 + 0x30) | 0x20;
    uVar3 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar3;
    return;
  }
  if (iVar2 == 3) {
    uVar3 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar3;
    return;
  }
  if (iVar2 == 9) {
    sub_main_00245854(param_2,param_3);
    if (((*(uint *)(iVar6 + 0xcc) & 1) == 0) && (iVar6 = sub_main_003031FE(&data_0060EFF4), iVar6 != 0)
       ) {
      sub_main_00216AA8(&data_0066978C);
    }
    sub_main_00217158(param_2,&data_0066978C,*(undefined4 *)(iVar1 + 0x70),
                      *(undefined4 *)(iVar1 + 0x74));
    uVar3 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar3;
    return;
  }
  if (iVar2 == 0xd) {
    iVar8 = param_3[0xe];
    iVar2 = sub_main_00171F48(0);
    if (iVar2 == 0) {
      piVar4 = (int *)(iVar5 + 0xc);
    }
    else {
      piVar4 = (int *)(*(int *)(iVar5 + 8) + iVar2 * 4);
    }
    if (iVar8 == *piVar4) {
      sub_main_002462F8(param_2,param_3);
      iVar5 = sub_main_004ACCE8(param_2);
      if (iVar5 != 0) {
        if (((*(uint *)(iVar6 + 0xd0) & 1) == 0) &&
           (iVar6 = sub_main_003031FE(&data_0060EFF8), iVar6 != 0)) {
          sub_main_00216AA8(&data_006697D0);
        }
        sub_main_00217158(param_2,&data_006697D0,*(undefined4 *)(iVar1 + 0x58),
                          *(undefined4 *)(iVar1 + 0x5c));
      }
      { uVar3 = *(undefined4 *)(iVar1 + 0x3c); *param_1 = *(undefined4 *)(iVar1 + 0x38); param_1[1] = uVar3; return; }
    }
    if ((char)param_3[0x13] == '\0') {
      sub_main_002462F8(param_2,param_3);
      if (((*(uint *)(iVar6 + 0xd4) & 1) == 0) &&
         (iVar6 = sub_main_003031FE(&data_0060EFFC), iVar6 != 0)) {
        sub_main_00216AA8(&data_00669814);
      }
      sub_main_00217158(param_2,&data_00669814,*(undefined4 *)(iVar1 + 0x68),
                        *(undefined4 *)(iVar1 + 0x6c));
      uVar3 = *(undefined4 *)(iVar1 + 0x3c);
      *param_1 = *(undefined4 *)(iVar1 + 0x38);
      param_1[1] = uVar3;
      return;
    }
    sub_main_002462F8(param_2,param_3);
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    uVar7 = *(undefined4 *)(iVar1 + 0x3c);
  }
  else {
    uVar3 = *(undefined4 *)(data_00245C28 + 0x98);
    uVar7 = *(undefined4 *)(data_00245C28 + 0x9c);
  }
  *param_1 = uVar3;
  param_1[1] = uVar7;
  return;
}

