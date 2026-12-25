//! 0x00211510 sub_main_00211510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170DDC(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00219C30(...);
extern "C" int sub_main_0022FEF4(...);
extern "C" int sub_main_00245594(...);
extern "C" int sub_main_00265AB0(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004AAE90(...);
extern "C" int sub_main_004B0F5C(...);
extern int data_005DAC48;
extern int data_0066AB78;
extern undefined4 data_006699FC;
extern undefined4 data_00211784;
extern int data_0021178C;
extern int data_00599DCC;
extern undefined4 data_00211790;
extern "C" undefined4 sub_main_00211510(int *param_1,undefined4 param_2)
{
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar8;
  undefined4 auStack_48 [5];
  undefined4 uStack_34 [3];
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  char acStack_18 [8];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,3,uVar2);
  iVar4 = 0;
  iVar8 = 0;
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar4 + 0x58);
  uVar2 = sub_main_00171F48();
  sub_main_001712AC(&data_0066AB78,4,uVar2);
  iVar8 = sub_main_004B0F5C();
  uVar2 = ((undefined4)&data_005DAC48);
  if (!(iVar8 == 0)) {
    sub_main_001788F4(&data_005DAC48, 0x4d, 0xe000000e);
  }
  else {
    iVar8 = sub_main_00170DDC(param_1);
    if (iVar8 == 0) {
      sub_main_001788F4(&data_005DAC48,0x53,0xe000000e,0);
    }
    else {
      int *piVar6;
      undefined4 uVar5;
      ushort uVar1;
      uVar5 = sub_main_00171F48();
      iVar8 = sub_main_001712AC(&data_0066AB78,4,uVar5);
      piVar6 = (int *)(*(int *)(iVar8 + 0x24) + 0xc);
      (**(code **)(*piVar6 + 8))(piVar6,param_1);
      sub_main_002A1704(param_1 + 0x1e,param_2);
      iVar8 = ((int)&data_006699FC);
      if ((param_1[0x1f] != 0) && (uVar1 = *(ushort *)(param_1[0x1f] + 0x30), (uVar1 & 0x10) == 0))
      {
        if ((~uVar1 & 1) != 0) {
          undefined4 uStack_4c;
          undefined4 *puVar7;
          iVar3 = sub_main_00171F48();
          if (iVar3 == 0) {
            puVar7 = (undefined4 *)(iVar8 + 0xc);
          }
          else {
            puVar7 = (undefined4 *)(*(int *)(iVar8 + 8) + iVar3 * 4);
          }
          uStack_4c = *puVar7;
          iVar8 = sub_main_00245594(param_1[0x1f],&uStack_4c,0);
          if (iVar8 == 0) goto LAB_0021157c;
        }
        if ((*(char *)&param_1[4]) == '\x01') {
          uStack_1c = data_006699FC;
          (**(code **)(*param_1 + 0x14))(param_1,&uStack_1c,acStack_18,&uStack_28);
          if (acStack_18[0] != '\x01') {
            undefined4 auStack_24 [2];
            undefined4 uStack_34 [3];
            undefined4 uStack_4c;
            auStack_24[0] = uStack_28;
            sub_main_00173464(uStack_34,auStack_24);
            sub_main_00178584(param_1,acStack_18[0],uStack_34[0],uStack_34[1],uStack_34[2]);
            uStack_4c = 1;
          }
        }
        auStack_48[0] = uVar2;
        sub_main_0017363C(auStack_48);
        return 1;
      }
      uVar5 = sub_main_00171F48();
      iVar8 = sub_main_001712AC(&data_0066AB78,4,uVar5);
      iVar8 = sub_main_0022FEF4(*(undefined4 *)(iVar8 + 0x24),param_1);
      param_1[0x25] = iVar8;
      iVar8 = sub_main_00265AB0(param_1);
      if (iVar8 != 0) {
        auStack_48[0] = uVar2;
        sub_main_0017363C(auStack_48);
        iVar8 = sub_main_004AAE90(param_1,0x20);
        if ((iVar8 == 0) || (sub_main_00219C30(param_1,0xffffffff), (*(char *)&param_1[4]) == '\x02')) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
    }
  }
LAB_0021157c:
  auStack_48[0] = uVar2;
  sub_main_0017363C(auStack_48);
  return 0;
}

