//@flags: fpreg
//! DllTradelist:0x0000B4A0 sub_DllTradelist_0000B4A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000308(...);
extern "C" int sub_DllTradelist_00000318(...);
extern "C" int sub_DllTradelist_00000518(...);
extern "C" int sub_DllTradelist_00000520(...);
extern "C" undefined4 sub_DllTradelist_00000528(...);
extern "C" int sub_DllTradelist_00000530(...);
extern "C" int sub_DllTradelist_00000538(...);
extern "C" int sub_DllTradelist_00000B30(...);
extern "C" int sub_DllTradelist_00000B38(...);
static undefined4 sub_DllTradelist_0000B4A0_body(u8 *param_1, s32 k0) {
  char cVar1;
  s8 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 auStack_f8 [59];
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    sub_DllTradelist_00000520();
    auStack_f8[0] = k0;
    if (*(char *)(param_1 + 0x124) != '\0') {
      auStack_f8[0] = 0x300;
    }
    uVar2 = sub_DllTradelist_00000528();
    iVar3 = sub_DllTradelist_00000530
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 4),
                       *(undefined4 *)(*(int *)(param_1 + 8) + 8),uVar2);
    if (iVar3 == 0) goto LAB_0000b564;
    uVar2 = 1;
    break;
  case 1:
    iVar3 = sub_DllTradelist_00000B30(*(undefined4 *)(param_1 + 4));
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 2;
    }
    goto LAB_0000b564;
  case 2:
    sub_DllTradelist_00000518(*(undefined4 *)(param_1 + 0x20),auStack_f8);
    sub_DllTradelist_00000538(*(undefined4 *)(param_1 + 4),0,0,auStack_f8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    uVar2 = 3;
    break;
  case 3:
    iVar3 = sub_DllTradelist_00000B38
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 4),
                       *(undefined4 *)(param_1 + 0x14));
    if (iVar3 != 0) goto LAB_0000b564;
    uVar2 = 4;
    break;
  default:
    goto LAB_0000b564;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
LAB_0000b564:
  cVar1 = *(char *)(param_1 + 0x10);
  bVar4 = cVar1 == '\x01';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 0x18);
  }
  if ((bVar4 && cVar1 == '\0') &&
     (iVar3 = sub_DllTradelist_00000308(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
    sub_DllTradelist_00000318(*(undefined4 *)(param_1 + 4));
    return 1;
  }
  return 0;
}

extern "C" undefined4 sub_DllTradelist_0000B4A0(u8 *param_1) {
    return sub_DllTradelist_0000B4A0_body(param_1, 2048);
}

