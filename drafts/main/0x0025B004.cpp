//! 0x0025B004 sub_main_0025B004
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(...);
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00160F8C(undefined4 *param_1);
extern "C" void sub_main_00161028(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_002068E8(...);
extern "C" int sub_main_0025AE54(...);
extern "C" void sub_main_002A3F98(...);
extern "C" undefined2 sub_main_004AAF10(...);
extern "C" void sub_main_004ABF50(undefined4 *param_1,int param_2);
extern undefined4 data_005ABAF0[];
extern u8 data_005D66D0[];
extern u8 data_00619BE8[];
extern "C" void sub_main_0025B004(u8 *param_1)
{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *puStack_34;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  iVar3 = sub_main_0017F058();
  if ((iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x1f0))) == 0) goto sub_main_00133948;
  iVar4 = sub_main_0018BF44();
  uVar7 = ((undefined4)0x80010001);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xa0);
  }
  uVar11 = 0;
  if (iVar4 == 0 || iVar5 == 0) {
    uStack_2c = ((undefined4)0x80010001);
    puVar6 = (undefined4 *)sub_main_00173464(&uStack_38,&uStack_2c);
    uStack_3c = 0;
    uStack_40 = puVar6[2];
    sub_main_00178584(iVar3,3,*puVar6,puVar6[1]);
    goto sub_main_00133948;
  }
  sub_main_002A3F98(param_1 + 0x1ac);
  iVar5 = ((int)data_00619BE8);
  cVar1 = *(char *)(param_1 + 0x198);
  if (cVar1 == '\x01') {
    iVar5 = sub_main_0025AE54(param_1);
    if (iVar5 == 0) {
LAB_0025b12c:
      uStack_2c = uVar7;
      puVar6 = (undefined4 *)sub_main_00173464(&uStack_38,&uStack_2c);
      uStack_3c = 0;
      uStack_40 = puVar6[2];
      sub_main_00178584(iVar3,3,*puVar6,puVar6[1]);
      goto sub_main_00133948;
    }
  }
  else if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x321) != '\0') {
      piVar8 = *(int **)(param_1 + 0x130);
      piVar10 = (int *)*piVar8;
      while (piVar9 = piVar10, piVar9 != piVar8) {
        piVar10 = *(int **)(param_1 + 0x130);
        if (piVar9 != *(int **)(param_1 + 0x130)) {
          piVar10 = (int *)*piVar9;
          *(int **)piVar9[1] = piVar10;
          *(int *)(*piVar9 + 4) = piVar9[1];
          *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
          (**(code **)piVar9[2])(piVar9 + 2);
          *piVar9 = *(int *)(param_1 + 0x124);
          *(int **)(param_1 + 0x124) = piVar9;
        }
      }
      sub_main_0018A734(param_1 + 0x138,((int *)""));
      sub_main_002068E8(param_1 + 0x138,0);
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      *(undefined4 *)(param_1 + 0x2cc) = 0;
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      uVar7 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(param_1 + 0x2d4) = uVar7;
      *(undefined4 *)(param_1 + 0x2d8) = uVar7;
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      puVar6 = data_005ABAF0;
      *(undefined1 *)(param_1 + 0x321) = 0;
      uStack_3c = *puVar6;
      uStack_38 = puVar6[1];
      uStack_40 = ((undefined4)data_005D66D0);
      puStack_34 = ((int *)"");
      sub_main_00178FC0(param_1,&uStack_40);
      return;
    }
    iVar4 = sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(((int)data_00619BE8) + 0x18)
                             );
    if ((iVar4 != 0) &&
       (iVar4 = sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(iVar5 + 0x1c)),
       iVar4 != 0)) {
      sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(iVar5 + 0x20));
    }
    iVar4 = sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d8),*(undefined4 *)(iVar5 + 0x18));
    if ((iVar4 != 0) &&
       (iVar4 = sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d8),*(undefined4 *)(iVar5 + 0x1c)),
       iVar4 != 0)) {
      sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d8),*(undefined4 *)(iVar5 + 0x20));
    }
    iVar4 = sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(iVar5 + 0x1c));
    if (iVar4 != 0) {
      sub_main_0010046E(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(iVar5 + 0x20));
    }
  }
  else {
    if (cVar1 != '\x03') goto LAB_0025b12c;
    if (*(char *)(param_1 + 0x3ac) == '\0') {
      iVar5 = sub_main_0018BF44();
      if (iVar5 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_004ABF50(&uStack_40,uVar7);
      uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x374);
      uVar2 = sub_main_004AAF10(param_1 + 0x138);
      puStack_34 = (int *)((undefined *)((u32)(((u16)((ulonglong)(puStack_34) >> 16))) << 16 | (u32)(u16)(uVar2)));
      iVar5 = sub_main_0018BF44();
      if (iVar5 != 0) {
        uVar11 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_00161028(uVar11,&uStack_40);
      sub_main_00160F8C(&uStack_40);
    }
  }
  uStack_2c = ((undefined4)0x10001);
  puVar6 = (undefined4 *)sub_main_00173464(&uStack_38,&uStack_2c);
  uStack_3c = 1;
  uStack_40 = puVar6[2];
  sub_main_00178584(iVar3,2,*puVar6,puVar6[1]);
sub_main_00133948:
  *(undefined1 *)(param_1 + 0x22) = 5;
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
  return;
}

