//! 0x001671A0 sub_main_001671A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00145DBC(...);
extern "C" uint sub_main_00145DCC(...);
extern "C" undefined4 sub_main_001529D8(...);
extern "C" undefined4 sub_main_00167370(...);
extern "C" int sub_main_0016B1A8(...);
extern "C" int sub_main_00174EA0(...);
extern "C" int sub_main_00175028(...);
extern "C" int * sub_main_001752C0(...);
extern "C" int sub_main_00176994(...);
extern "C" undefined4 sub_main_001769BC(...);
extern "C" int sub_main_0017E418(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern undefined4 data_00167310;
template <class P, class A0> static inline int ihvc_ub_main_001671A0_8_c(P p, A0 a0) { return (**(code **)(*p + 8))(p, a0); }
template <class P, class A0> static inline int ihvc_ub_main_001671A0_0x10_c(P p, A0 a0) { return (**(code **)(*p + 0x10))(p, a0); }
extern "C" undefined4 sub_main_001671A0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_58 [12];
  char cStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uVar1 = sub_main_001529D8(param_1[1]);
  iVar2 = ihvc_ub_main_001671A0_0x10_c(param_1, uVar1);
  if ((iVar2 != 0) || (iVar2 = sub_main_00174EA0(param_1,param_2,param_4,param_5), iVar2 != 0)) {
    sub_main_001752C0(auStack_58,iVar2,1);
    if ((cStack_4c != '\0') && (iVar2 = sub_main_0016B1A8(auStack_58,param_3), iVar2 != 0)) {
      return 1;
    }
    iVar2 = sub_main_00176994(auStack_58,param_3);
    uVar3 = ihvc_ub_main_001671A0_8_c(param_4, iVar2 + 0x20);
    if (uVar3 != 0) {
      uVar4 = sub_main_00145DCC();
      iVar5 = sub_main_00145DBC();
      if ((uVar4 <= uVar3) && (uVar3 + iVar2 + 0x20 <= iVar5 + uVar4)) {
        uStack_48 = data_00167310;
        uStack_44 = uVar1;
        uStack_40 = param_3;
        sub_main_00300CDC(uVar3,&uStack_48,0x20);
        iVar7 = uVar3 + 0x20;
        uVar6 = sub_main_001769BC(auStack_58,param_3);
        iVar5 = sub_main_00175028(param_1,uVar1,iVar7,iVar2,uVar6,param_5);
        if (iVar5 == iVar2) {
          sub_main_00167370(auStack_58,param_3,iVar7);
          sub_main_0017E418(iVar7,iVar2);
          return 1;
        }
      }
    }
  }
  return 0;
}

