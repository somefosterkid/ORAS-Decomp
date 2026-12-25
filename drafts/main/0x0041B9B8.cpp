//! 0x0041B9B8 sub_main_0041B9B8
#include "types.h"
#include "main/Unk_GflnetState108.h"
#include "Unk_main_vtable_005D961C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int sub_main_00139C3C(...);
extern "C" uint sub_main_00139C4C(...);
extern "C" int sub_main_00428528(...);
extern "C" int sub_main_004288A0(...);
extern "C" sbyte sub_main_0042890C(...);
extern "C" sbyte sub_main_0042D2B4(...);
extern "C" int sub_main_004289D4(...);
extern "C" void sub_main_00428918(...);
extern "C" int sub_main_00428C2C(...);
extern "C" void sub_main_00428E5C(...);
extern "C" void sub_main_0042C580(...);
extern "C" int sub_main_0042C910(...);
extern "C" int sub_main_0042D770(...);
extern "C" void sub_main_0041B9B8(u8 *param_1)
{
  char cVar1;
  sbyte sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  sub_main_00428C2C(*(undefined4 *)(param_1 + 0x10));
  switch(*(undefined4 *)(param_1 + 0x100)) {
  case 0:
    break;
  case 1:
    iVar4 = sub_main_004288A0(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    }
    cVar1 = *(char *)(param_1 + 0x107);
    { if (cVar1 == '\x01') { *(undefined4 *)(param_1 + 0x100) = 5; return; } return; }
  case 2:
    sub_main_0042C580(*(undefined4 *)(param_1 + 0x14));
    iVar3 = _Z12sub_001235A8jPv(0x10,*(undefined4 *)(param_1 + 4));
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = sub_main_0042D770();
    }
    *(int *)(param_1 + 0x18) = iVar4;
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar4 + 0xc) = uVar6;
    sub_main_00428E5C(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
    break;
  case 3:
    if (*(char *)(param_1 + 0x107) != '\x01') {
      iVar4 = sub_main_0042C910(*(undefined4 *)(param_1 + 0x14));
      if (iVar4 == 0) {
        return;
      }
      sVar2 = sub_main_0042890C(*(Unk_GflnetState108 **)(param_1 + 0x10));
      if (sVar2 == 0) {
        return;
      }
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x15) = 0;
      return;
    }
    { *(undefined4 *)(param_1 + 0x100) = 5; return; }
  case 4:
    *(undefined1 *)(param_1 + 0x105) = 1;
    cVar1 = *(char *)(param_1 + 0x107);
    if (cVar1 == '\x01') {
      *(undefined4 *)(param_1 + 0x100) = 5;
      return;
    }
    return;
  case 5:
    iVar4 = sub_main_00428528(*(undefined4 *)(param_1 + 0x10),0);
    if (iVar4 == 0) {
      return;
    }
    break;
  case 6:
    iVar4 = sub_main_004289D4(*(Unk_main_vtable_005D961C **)(param_1 + 0x10));
    if (iVar4 == 0) {
      return;
    }
    sub_main_004289D4(*(undefined4 *)(param_1 + 0x10));
    sub_main_0042D2B4(*(uint *)(param_1 + 0x14));
    break;
  case 7:
    sVar2 = sub_main_0042D2B4(*(Unk_GflnetState108 **)(param_1 + 0x10));
    if (sVar2 == 0) {
      return;
    }
    sub_main_00428918(*(undefined4 *)(param_1 + 0x10));
    break;
  case 8:
    *(undefined1 *)(param_1 + 0x106) = 1;
    sub_main_00139C3C();
    uVar5 = sub_main_00139C4C();
    *(undefined1 *)(uVar5 + 0x47) = 1;
    return;
  default:
    { return; }
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  return;
}

