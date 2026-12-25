//! 0x00521E2C sub_main_00521E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1170(...);
extern "C" uint sub_main_001D1EC0(...);
extern "C" uint sub_main_00521E2C(u8 *param_1,u8 *param_2)
{
  int iVar1;
  u8 uVar2;
  s8 uVar3;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar2 = (uint)(param_1 != 0 || param_2 != 0);
  if (param_1 == 0 && param_2 == 0) {
    return uVar2;
  }
  if (param_1 == 0) {
    if (param_2 != 0) {
      return 0xffffffff;
    }
  }
  else if (param_2 == 0) {
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != *(int *)(param_2 + 0xc)) {
    return uVar2;
  }
  if (iVar1 == 6) {
    iVar1 = sub_main_001D1170(param_1,0x10,&uStack_28);
    if (iVar1 != 0) {
      return uVar2;
    }
    iVar1 = sub_main_001D1170(param_2,0x10,&uStack_20);
    if (iVar1 != 0) {
      return uVar2;
    }
    uVar2 = uStack_28;
    uVar3 = uStack_20;
    if (uStack_20 < uStack_28) {
      do {
        if (*(char *)(iStack_24 + (uStack_28 - uVar2)) != '\0') {
          return 1;
        }
        uVar2 = uVar2 - 1;
      } while (uStack_20 < uVar2);
    }
    else if (uStack_20 != uStack_28) {
      do {
        if (*(char *)(iStack_1c + (uStack_20 - uVar3)) != '\0') {
          return 0xffffffff;
        }
        uVar3 = uVar3 - 1;
      } while (uStack_28 < uVar3);
    }
    uVar2 = sub_main_001D1EC0(iStack_24 + (uStack_28 - uVar2),iStack_1c + (uStack_20 - uVar3));
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar1 = sub_main_001D1170(param_1,0x11,&uStack_28);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sub_main_001D1170(param_2,0x11,&uStack_20);
    if (iVar1 != 0) {
      return 1;
    }
    uVar2 = uStack_28;
    uVar3 = uStack_20;
    if (uStack_20 < uStack_28) {
      do {
        if (*(char *)(iStack_24 + (uStack_28 - uVar2)) != '\0') {
          return 1;
        }
        uVar2 = uVar2 - 1;
      } while (uStack_20 < uVar2);
    }
    else if (uStack_20 != uStack_28) {
      do {
        if (*(char *)(iStack_1c + (uStack_20 - uVar3)) != '\0') {
          return 0xffffffff;
        }
        uVar3 = uVar3 - 1;
      } while (uStack_28 < uVar3);
    }
  }
  else {
    if (iVar1 != 0x1c) {
      return uVar2;
    }
    iVar1 = sub_main_001D1170(param_1,3,&uStack_28);
    if (iVar1 != 0) {
      return uVar2;
    }
    iVar1 = sub_main_001D1170(param_2,3,&uStack_20);
    if (iVar1 != 0) {
      return uVar2;
    }
    uVar2 = uStack_28;
    uVar3 = uStack_20;
    if (uStack_20 < uStack_28) {
      do {
        if (*(char *)(iStack_24 + (uStack_28 - uVar2)) != '\0') {
          return 1;
        }
        uVar2 = uVar2 - 1;
      } while (uStack_20 < uVar2);
    }
    else if (uStack_20 != uStack_28) {
      do {
        if (*(char *)(iStack_1c + (uStack_20 - uVar3)) != '\0') {
          return 0xffffffff;
        }
        uVar3 = uVar3 - 1;
      } while (uStack_28 < uVar3);
    }
  }
  uVar2 = sub_main_001D1EC0(iStack_24 + (uStack_28 - uVar2),iStack_1c + (uStack_20 - uVar3));
  return uVar2;
}

