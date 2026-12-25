//@flags: fpreg
//! 0x002A47D8 sub_main_002A47D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00206298(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002B0F48(...);
extern "C" uint sub_main_004ACCE8(...);
extern "C" int sub_main_0056CA48(...);
extern "C" void sub_main_002A47CC();
extern u8 data_005D52A4[];
extern u8 data_0060EF28[];
extern "C" int sub_main_002A47D8(u8 *param_1,undefined4 *param_2,int param_3)
{
  u8 *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *apcStack_4c [2];
  char acStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_30 [4];
  int iStack_2c;
  uint uStack_20;
  
  iVar5 = ((int)data_0060EF28);
  uVar7 = 0;
  acStack_44[0] = '\0';
  *(undefined4 **)(param_1_c + 4) = param_2;
  uStack_20 = *(uint *)(param_1_c + 8) | *(int *)(iVar5 + 0x1c) << 0x16;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_30,&uStack_20);
  uVar6 = ((undefined4)data_005D52A4);
  *puVar1 = ((undefined4)data_005D52A4);
  iVar2 = sub_main_0056CA48(auStack_30);
  if (iVar2 == 0) {
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
  }
  else {
    iVar3 = sub_main_0056CA48();
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iStack_2c;
    }
    if (*(int *)(iVar2 + 0x20) != 0) {
      uVar7 = sub_main_004ACCE8();
      uVar7 = uVar7 ^ 1;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    if (uVar7 != 0) {
      if (param_3 != 0) {
        uVar4 = 1;
      } else {
        uVar4 = 0;
      }
      goto LAB_002a4694;
    }
  }
  uVar4 = 0;
LAB_002a4694:
  apcStack_4c[0] = acStack_44;
  iVar2 = sub_main_002B0F48(uVar4,param_3,0,((int)&sub_main_002A47CC),param_1_c);
  if (iVar2 == 0) {
    if (*(int *)(param_1_c + 0xc) != -1) {
      apcStack_4c[0] = (char *)(*(uint *)(param_1_c + 8) | *(int *)(iVar5 + 0x1c) << 0x16);
      puVar1 = (undefined4 *)sub_main_002A1348(auStack_30,apcStack_4c);
      *puVar1 = uVar6;
      iVar2 = sub_main_0056CA48(auStack_30);
      if (iVar2 == 0) {
        *param_2 = *(undefined4 *)(param_1_c + 0xc);
        *(int *)(param_1_c + 0xc) = *(int *)(param_1_c + 0xc) + 1;
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
        return 1;
      }
      *(undefined4 *)(param_1_c + 0xc) = 0xffffffff;
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    }
    apcStack_4c[0] = (char *)(*(uint *)(param_1_c + 8) | *(int *)(iVar5 + 0x1c) << 0x16);
    puVar1 = (undefined4 *)sub_main_002A1348(auStack_40,apcStack_4c);
    *puVar1 = uVar6;
    iVar5 = sub_main_0056CA48(auStack_40);
    if (iVar5 != 0) {
      uVar6 = uStack_3c;
    } else {
      uVar6 = 0;
    }
    iVar5 = sub_main_00206298(uVar6,param_2,param_3);
    if (iVar5 == 0) {
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      return 0;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
    iVar5 = 1;
  }
  else {
    iVar5 = (int)acStack_44[0];
  }
  return iVar5;
}

