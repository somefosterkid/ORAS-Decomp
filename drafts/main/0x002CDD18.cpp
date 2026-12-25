//! 0x002CDD18 sub_main_002CDD18
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_002CDF08(...);
extern "C" void sub_main_002D7F4C(...);
extern "C" void sub_main_002D7F94(...);
extern "C" void sub_main_002DAE14(...);
extern "C" int sub_main_002DAEB8(...);
extern "C" undefined4 sub_main_002CDD18(int *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005DAE24 *param_4,undefined4 param_5,undefined4 param_6, undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10, uint param_11,int param_12,s8 param_13,undefined1 param_14)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(u8 *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (!((param_11 == 0) || (0xfff < param_11))) {
    iVar5 = *param_1;
    if ((uVar4 = *(uint *)(iVar5 + 0xa68)) < param_11) goto LAB_002cdcf8;
    iVar3 = 0xbd4;
    if (uVar4 != 0) {
      if (uVar4 < 0x1000) {
        iVar3 = uVar4 * 0x31 + 0xbd4;
      }
      else {
        iVar3 = 0;
      }
    }
    sub_main_0015EBE0(iVar5,iVar3);
    if (uVar4 != 0) {
      *(int *)(iVar5 + 0xa60) = iVar5 + 0xbd4;
      *(uint *)(iVar5 + 0xa64) = iVar5 + 0xbd4 + uVar4 * 0x10;
      *(uint *)(iVar5 + 0xa68) = uVar4;
      sub_main_002DAE14(iVar5, 0);
      sub_main_002DAEB8(iVar5);
    }
    sub_main_002D7F94(iVar5);
    if (!(param_12 == 0x20001)) {
      if (0x20000 < param_12) {
        if (param_12 == 0x20002) {
          if (param_11 < 2) goto LAB_002cdcf8;
        }
        else if (param_12 != 0x20003) {
          if (param_12 != 0x30000) goto LAB_002cdc20;
          if (3 < param_11) goto LAB_002cdcf8;
          param_14 = 0;
          *(undefined1 *)(*param_1 + 0xa92) = 1;
        }
        goto LAB_002cdc5c;
      }
      if (param_12 == 0) goto LAB_002cdc5c;
  LAB_002cdc20:
      iVar5 = *param_1;
      uVar2 = 0xf9;
      cVar1 = *(char *)(iVar5 + 0x324);
    }
    else {
LAB_002cdc5c:
      *(uint *)(*param_1 + 0xa74) = param_11;
      *(int *)(*param_1 + 0xa6c) = param_12;
      *(int *)(*param_1 + 0xa70) = param_12;
      *(undefined1 *)(*param_1 + 0xa90) = param_13;
      *(undefined1 *)(*param_1 + 0xa91) = param_14;
      iVar5 = sub_main_002CDF08(*param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_1 + 2);
      if (iVar5 != 0) {
        sub_main_002D7F4C(param_1);
        return *(undefined4 *)(*param_1 + 0x314);
      }
      goto LAB_002cdce4;
    }
  }
  else {
LAB_002cdcf8:
    iVar5 = *param_1;
    uVar2 = 0xfa;
    cVar1 = *(char *)(iVar5 + 0x324);
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(iVar5 + 0x324) = uVar2;
  }
LAB_002cdce4:
  sub_main_002D7F4C(param_1);
  return 0;
}

