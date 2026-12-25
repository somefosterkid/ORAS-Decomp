//! 0x002AACE8 sub_main_002AACE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D52F4[];
extern u8 data_0060EF28[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A14AC(...);
extern "C" int sub_main_002A1750(...);
extern "C" void sub_main_002AACE8(u8 *param_1,int *param_2)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  
  iVar7 = *(int *)(param_1 + 0x224);
  *(char *)(iVar7 + 0x44) = (char)*(undefined2 *)(param_1 + 0x98);
  iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
  uVar3 = ((undefined4)data_005D52F4);
  iVar2 = ((int)data_0060EF28);
  if (iVar4 == 6) {
    bVar1 = true;
    sub_main_002A14AC(iVar7 + 0x14,param_1);
    pcVar6 = *(code **)(iVar2 + 0x34);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(iVar7 + 4);
    }
    uStack_44 = 0;
    puVar5 = (undefined4 *)sub_main_002A1348(auStack_38,&uStack_44);
    *puVar5 = uVar3;
    sub_main_002A1750(iVar7 + 0x14,puVar5);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
  }
  else {
    bVar1 = false;
  }
  if ((!bVar1) && (iVar4 = (**(code **)(*param_2 + 0xc))(param_2), iVar4 == 9)) {
    sub_main_002A14AC(iVar7 + 0x34,param_1);
    pcVar6 = *(code **)(iVar2 + 0x34);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(iVar7 + 0x24);
    }
    uStack_44 = 0;
    puVar5 = (undefined4 *)sub_main_002A1348(auStack_40,&uStack_44);
    *puVar5 = uVar3;
    sub_main_002A1750(iVar7 + 0x34,puVar5);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  }
  return;
}

