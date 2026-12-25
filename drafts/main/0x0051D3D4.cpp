//! 0x0051D3D4 sub_main_0051D3D4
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
extern "C" int sub_main_0051DBC4(...);
extern "C" int sub_main_0051DC4C(...);
extern "C" int sub_main_0051D3D4(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,uint param_8)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  { u8 *sb0 = param_1 + 0x10; iVar4 = *(int *)(sb0 + 0x20);
  iVar5 = *(int *)(sb0 + 0x1C); }
  if (param_2 == 0) {
    iVar4 = sub_main_0051C68C(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0xc),1,
                              param_3);
    return iVar4;
  }
  if ((((*(uint *)(iVar4 + 8) & 0x20000) == 0) ||
      ((param_8 & ~(*(uint *)(iVar4 + 0x14) >> 2) & 1) != 0)) ||
     (param_8 == 0 && (*(uint *)(iVar4 + 0x14) & 8) == 0)) {
    return 0x271c;
  }
  *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 4;
  if (*(int *)(iVar4 + 0x10) == 0) {
    iVar1 = sub_main_0051DBC4(iVar4 + 0x10,2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(iVar5 + 0x18))(iVar4 + 0x10,2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (param_8 == 0) {
    uVar2 = (**(code **)(iVar5 + 0xc))();
    uVar3 = sub_main_001D1CA8();
    sub_main_001CEA54(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 4) = 0;
    iVar1 = sub_main_001CEB04(iVar4 + 4,uVar2,uVar3);
    if (iVar1 == 0) {
      if (*(int *)(iVar4 + 0x18) == 0) goto LAB_0051d380;
      iVar1 = sub_main_001CED48(*(undefined4 *)(iVar4 + 4),1,4);
      goto joined_r0x0051d37c;
    }
  }
  else {
    uVar2 = (**(code **)(iVar5 + 8))();
    uVar3 = sub_main_001D1CA8();
    sub_main_001CEA54(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 4) = 0;
    iVar1 = sub_main_001CEB04(iVar4 + 4,uVar2,uVar3);
    if (iVar1 == 0) {
      if (*(int *)(iVar4 + 0x18) == 0) goto LAB_0051d380;
      iVar1 = sub_main_001CED48(*(undefined4 *)(iVar4 + 4),1,4);
joined_r0x0051d37c:
      if (iVar1 == 0) goto LAB_0051d380;
    }
  }
  iVar1 = sub_main_0051BFF0();
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0051d380:
  iVar1 = sub_main_0051C59C(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0x10));
  if (!((iVar1 == 0) && (iVar1 = sub_main_0051B92C(param_1,*(undefined4 *)(iVar4 + 4)), iVar1 == 0))) {
      return iVar1;
  }
    iVar4 = sub_main_001CEE90(*(undefined4 *)(iVar4 + 4),param_2,param_3,param_4,param_5,param_6,0,
                              param_8);
    if (iVar4 != 0) {
      iVar4 = sub_main_0051BFF0();
      return iVar4;
    }
    iVar1 = 0;
    if ((param_8 == 0) && ((*(uint *)(iVar5 + 0x14) & 0x10) != 0)) {
      iVar4 = sub_main_0051DC4C(param_1,param_2,param_4,param_3);
      return iVar4;
    }
  return iVar1;
}

