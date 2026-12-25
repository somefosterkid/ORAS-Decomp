//! 0x0051D678 sub_main_0051D678
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CEA54(...);
extern "C" int sub_main_001CEB04(...);
extern "C" int sub_main_001CED48(...);
extern "C" int sub_main_001CEE90(...);
extern "C" undefined4 sub_main_001D1CA8(...);
extern "C" int sub_main_0051B92C(...);
extern "C" int sub_main_0051BFF0(...);
extern "C" int sub_main_0051C59C(...);
extern "C" int sub_main_0051C68C(...);
extern "C" int sub_main_0051DC08(...);
extern "C" int sub_main_0051DC4C(...);
extern "C" int sub_main_0051D678(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,uint param_8)
{
  u8 *param_1_c = param_1;
  int param_2_c = param_2;
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = *(int *)(param_1_c + 0x30);
  puVar6 = *(undefined4 **)(param_1_c + 0x2c);
  if (param_2_c == 0) {
    iVar5 = sub_main_0051C68C(param_1_c,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0xc),1,
                              param_3);
    return iVar5;
  }
  uVar1 = *(uint *)(iVar5 + 8);
  if (((uVar1 & 0x40000) == 0) || ((param_8 & ~*(uint *)(iVar5 + 0x14) & 1) != 0)) {
    return 0x271c;
  }
  if (param_8 == 0) {
    if ((*(uint *)(iVar5 + 0x14) & 2) == 0) {
      return 0x271c;
    }
    uVar1 = uVar1 & 0xfffffffb;
  }
  else {
    uVar1 = uVar1 | 4;
  }
  *(uint *)(iVar5 + 8) = uVar1;
  if (*(int *)(iVar5 + 0x10) == 0) {
    iVar4 = sub_main_0051DC08(iVar5 + 0x10,2);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = (*(code *)puVar6[6])(iVar5 + 0x10,2);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  if (param_8 == 0) {
    uVar2 = (*(code *)puVar6[1])();
    uVar3 = sub_main_001D1CA8();
    sub_main_001CEA54(*(undefined4 *)(iVar5 + 4));
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar4 = sub_main_001CEB04(iVar5 + 4,uVar2,uVar3);
    if (iVar4 == 0) {
      if (*(int *)(iVar5 + 0x18) == 0) goto LAB_0051d634;
      iVar4 = sub_main_001CED48(*(undefined4 *)(iVar5 + 4),1,4);
      goto joined_r0x0051d630;
    }
  }
  else {
    uVar2 = (*(code *)*puVar6)();
    uVar3 = sub_main_001D1CA8();
    sub_main_001CEA54(*(undefined4 *)(iVar5 + 4));
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar4 = sub_main_001CEB04(iVar5 + 4,uVar2,uVar3);
    if (iVar4 == 0) {
      if (*(int *)(iVar5 + 0x18) == 0) goto LAB_0051d634;
      iVar4 = sub_main_001CED48(*(undefined4 *)(iVar5 + 4),1,4);
joined_r0x0051d630:
      if (iVar4 == 0) goto LAB_0051d634;
    }
  }
  iVar4 = sub_main_0051BFF0();
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0051d634:
  iVar4 = sub_main_0051C59C(param_1_c,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0x10));
  if (!((iVar4 == 0) && (iVar4 = sub_main_0051B92C(param_1_c,*(undefined4 *)(iVar5 + 4)), iVar4 == 0))) {
      return iVar4;
  }
    iVar5 = sub_main_001CEE90(*(undefined4 *)(iVar5 + 4),param_2_c,param_3,param_4,param_5,param_6,0,
                              param_8);
    if (iVar5 != 0) {
      iVar5 = sub_main_0051BFF0();
      return iVar5;
    }
    iVar4 = 0;
    if ((param_8 == 0) && ((puVar6[5] & 0x10) != 0)) {
      iVar5 = sub_main_0051DC4C(param_1_c,param_2_c,param_4,param_3);
      return iVar5;
    }
  return iVar4;
}

