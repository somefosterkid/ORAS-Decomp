//! 0x00245148 sub_main_00245148
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" void sub_main_00243068(...);
extern "C" undefined4 sub_main_00245C54(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_003031FE(...);
extern "C" int sub_main_004B1254(int param_1);
extern "C" int sub_main_0056CDC4(...);
extern int data_00245564;
extern undefined4 data_00245568[];
extern u8 data_00245570[];
extern int data_005988E4;
extern int data_005D52F4;
extern int data_0024557C;
extern int data_00245580;
extern int data_0060EF28;
extern "C" void sub_main_00245148(undefined4 *param_1,int *param_2,int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  s8 iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_34[5];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  uVar2 = (**(code **)(*param_3 + 8))(param_3);
  iVar6 = data_0024557C;
  iVar1 = data_00245564;
  switch(uVar2) {
  case 2:
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x10;
    iStack_34[0] = param_2[8];
    puVar3 = (undefined4 *)sub_main_002A1348(auStack_30,&iStack_34[0]);
    *(undefined4 * *)puVar3 = data_00245568;
    iVar6 = sub_main_0056CDC4(auStack_30);
    if (iVar6 != 0) {
      uVar2 = 0;
      iVar6 = sub_main_0056CDC4(auStack_30);
      if (iVar6 != 0) {
        uVar2 = uStack_2c;
      }
      iVar6 = sub_main_004B1254(uVar2);
      if (iVar6 != 0) {
        sub_main_00245C54(param_2);
        goto code_r0x00245054;
      }
    }
    (**(code **)(*param_2 + 0x34))(param_2,*(code **)(*param_2 + 0x34), 0xE28DD01C,0);
code_r0x00245054:
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    uVar2 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar2;
    return;
  case 3:
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffef;
    uVar2 = *(undefined4 *)(iVar1 + 0x3c);
    *param_1 = *(undefined4 *)(iVar1 + 0x38);
    param_1[1] = uVar2;
    return;
  case 6:
    if ((char)param_3[8] == '\0') {
      sub_main_00243068(param_2,param_3);
      if (((*(uint *)(data_00245570 + 0xd8) & 1) == 0) &&
         (iVar6 = sub_main_003031FE(&data_005988E4), iVar6 != 0)) {
        sub_main_00216AA8(&data_005D52F4);
      }
      sub_main_00217158(param_2,&data_005D52F4,*(undefined4 *)(iVar1 + 0x90),
                        *(undefined4 *)(iVar1 + 0x94));
      uVar2 = *(undefined4 *)(iVar1 + 0x3c);
      *param_1 = *(undefined4 *)(iVar1 + 0x38);
      param_1[1] = uVar2;
      return;
    }
    break;
  case 7:
  case 8:
  case 0xd:
  case 0xe:
    iVar8 = param_3[3];
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      piVar5 = (int *)(iVar6 + 0xc);
    }
    else {
      piVar5 = (int *)(*(int *)(iVar6 + 8) + iVar4 * 4);
    }
    if (iVar8 != *piVar5) {
      *(undefined1 *)(param_3 + 1) = 1;
      if (((*(uint *)(data_00245570 + 0xdc) & 1) == 0) &&
         (iVar6 = sub_main_003031FE(&data_00245580), iVar6 != 0)) {
        sub_main_00216AA8(&data_0060EF28);
      }
      sub_main_00217158(param_2,&data_0060EF28,*(undefined4 *)(iVar1 + 0x90),
                        *(undefined4 *)(iVar1 + 0x94));
      uVar2 = *(undefined4 *)(iVar1 + 0x38);
      uVar7 = *(undefined4 *)(iVar1 + 0x3c);
      goto code_r0x00245180;
    }
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xa0);
  uVar7 = *(undefined4 *)(iVar1 + 0xa4);
code_r0x00245180:
  *param_1 = uVar2;
  param_1[1] = uVar7;
  return;
}

