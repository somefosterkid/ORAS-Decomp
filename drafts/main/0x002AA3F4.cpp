//! 0x002AA3F4 sub_main_002AA3F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001464C4(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" int sub_main_00204134(...);
extern "C" undefined4 * sub_main_0020422C(...);
extern "C" int sub_main_00204290(...);
extern "C" int sub_main_00205DE8(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" uint sub_main_002667BC(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" undefined4 sub_main_002A9CBC(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" int sub_main_0056CD10(...);
extern int data_00669B30;
extern u8 data_005D52E4[];
extern undefined4 data_0066AB78[];
extern undefined4 data_0059A008;
extern int data_00598E78;
extern "C" undefined4 sub_main_002AA3F4(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_100 [180];
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  uint auStack_28 [2];
  undefined1 auStack_20 [12];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00669B30,3,uVar1);
  iVar3 = 0;
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0xc);
  }
  sub_main_001736A0(auStack_38,iVar3 + 0x58);
  uStack_4c = *(undefined4 *)(data_005D52E4 + 4);
  uStack_2c = uStack_4c;
  puVar4 = (undefined4 *)sub_main_002A1348(auStack_48,&uStack_2c);
  *(undefined4 * *)puVar4 = data_0066AB78;
  iVar6 = sub_main_0056CD10(auStack_48);
  uVar1 = data_0059A008;
  if (iVar6 != 0) {
    iVar6 = sub_main_0056CD10(auStack_48);
    uVar5 = 0;
    if (iVar6 != 0) {
      uVar5 = uStack_44;
    }
    iVar6 = sub_main_004ACCE8(uVar5);
    if (iVar6 != 0) {
      uStack_4c = 0;
      sub_main_0020422C(auStack_100,&uStack_4c,1);
      sub_main_00205DE8(auStack_100,0x20);
      sub_main_001464C4(auStack_100,4);
      sub_main_001464C4(auStack_100,0x1000);
      sub_main_0018E458(auStack_20,((int)&data_0059A008));
      uVar5 = sub_main_0025776C();
      auStack_28[0] = *(uint *)(param_1 + 0x58);
      if ((auStack_28[0] & 0x3fffff) == 0) {
        sub_main_001788F4(((int)&data_00598E78),0xd8,data_00598E78,0);
        auStack_28[0] = 0;
      }
      iVar6 = sub_main_00204134(auStack_100,auStack_28,uVar5);
      sub_main_0018627C(auStack_20);
      if (iVar6 == 1) {
        sub_main_002667BC(auStack_100);
      }
      sub_main_002A9CBC(param_1);
      sub_main_00204290(auStack_100);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
      auStack_38[0] = uVar1;
      sub_main_0017363C(auStack_38);
      return 1;
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
  auStack_38[0] = uVar1;
  sub_main_0017363C(auStack_38);
  return 0;
}

