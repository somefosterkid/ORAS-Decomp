//! DllContest:0x0000277C sub_DllContest_0000277C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000290(...);
extern "C" int sub_DllContest_00000298(...);
extern "C" int sub_DllContest_000002A0(...);
extern "C" int sub_DllContest_000002A8(...);
extern "C" int sub_DllContest_000002B0(...);
extern "C" int sub_DllContest_000002B8(...);
extern "C" int sub_DllContest_000002C0(...);
extern "C" int sub_DllContest_00000310(...);
extern "C" int sub_DllContest_00000318(...);
extern "C" int sub_DllContest_00000348(...);
extern "C" int sub_DllContest_00000350(...);
static undefined4 sub_DllContest_0000277C_body(u8 *param_1, s32 k0, s32 k1) {
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  s8 uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x28);
  if (uVar5 < 2) {
    sub_DllContest_00000290();
    iVar1 = sub_DllContest_00000298();
    if (iVar1 != 0) {
      sub_DllContest_000002A0();
      iVar2 = sub_DllContest_000002A8();
      if (iVar2 == 0) {
        sub_DllContest_000002A0();
        iVar2 = sub_DllContest_000002B0(k0);
        if (iVar2 == 0) goto code_r0x00002808;
      }
      sub_DllContest_000002A0();
      sub_DllContest_000002B8();
      if ((uVar5 == 2) || (*(char *)(iVar1 + 0x106) != '\0')) goto code_r0x00002808;
      sub_DllContest_000002C0(iVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = 2;
  }
code_r0x00002808:
  sub_DllContest_00000290();
  uVar3 = sub_DllContest_00000298();
  uVar4 = k0;
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0:
    sub_DllContest_00000348(uVar3,k1);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    break;
  case 1:
    iVar1 = sub_DllContest_00000350(uVar3,k1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = 3;
    goto code_r0x000028c8;
  case 2:
    sub_DllContest_00000290();
    iVar1 = sub_DllContest_00000298();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x106) == '\0') {
        return 0;
      }
      sub_DllContest_00000290();
      sub_DllContest_00000310();
      sub_DllContest_00000290();
      sub_DllContest_00000318();
    }
    uVar3 = 4;
code_r0x000028c8:
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x28) = k0;
    uVar4 = k1;
    *(undefined1 *)(param_1 + 0x2c) = k1;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x28) = k0;
    uVar4 = k1;
    *(undefined1 *)(param_1 + 0x2c) = k0;
  }
  return uVar4;
}

extern "C" undefined4 sub_DllContest_0000277C(u8 *param_1) {
    return sub_DllContest_0000277C_body(param_1, 0, 1);
}

