//! 0x002CDB64 sub_main_002CDB64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002CDF08(...);
extern "C" int sub_main_002D7F4C(int *);
extern "C" undefined4 sub_main_002CDB64(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, int param_9,undefined1 param_10)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if ((char)param_1[1] == '\0') {
    return 0;
  }
  iVar5 = *param_1;
  iVar6 = *(int *)(iVar5 + 0x310);
  if (*(char *)(iVar5 + 0x324) != '\0') { sub_main_002D7F4C(param_1); return 0; }
  if ((*(char *)(iVar5 + 0x69c) == '\0') || (*(uint *)(iVar5 + 0xa74) <= *(uint *)(iVar5 + 0xa78)))
  {
    uVar1 = 0xf8;
  }
  else {
    uVar4 = *(uint *)(iVar5 + 0x314);
    uVar2 = uVar4 & 1;
    if (uVar4 + uVar2 < *(uint *)(iVar5 + 0x318)) {
      if (uVar2 != 0) {
        *(undefined1 *)(iVar6 + uVar4) = 0;
      }
      if (param_9 == 0x20001) {
LAB_002cda44:
        iVar3 = *param_1;
        bVar8 = *(char *)(iVar3 + 0xa92) == '\0';
        if (bVar8) {
          iVar3 = *(int *)(iVar3 + 0xa70);
        }
        if (bVar8 && iVar3 == param_9) {
LAB_002cda5c:
          *(int *)(*param_1 + 0xa6c) = param_9;
          *(undefined1 *)(*param_1 + 0xa93) = param_10;
          iVar7 = *(int *)(iVar5 + 0x318);
          iVar3 = sub_main_002CDF08(*param_1,*(int *)(iVar5 + 0x310) + *(int *)(iVar5 + 0x314) +
                                             uVar2,iVar7 - (*(int *)(iVar5 + 0x314) + uVar2),param_2
                                    ,param_3,param_4,param_5,param_6,param_7,param_8,param_1 + 2,
                                    param_1);
          if (iVar3 != 0) {
            iVar3 = *(int *)(iVar5 + 0x310);
            *(int *)(iVar5 + 0x310) = iVar6;
            *(int *)(iVar5 + 0x314) = *(int *)(iVar5 + 0x314) + (iVar3 - iVar6);
            *(int *)(iVar5 + 0x318) = iVar7;
            sub_main_002D7F4C(param_1);
            return *(undefined4 *)(iVar5 + 0x314);
          }
          { sub_main_002D7F4C(param_1); return 0; }
        }
      }
      else {
        if (param_9 < 0x20001) {
          if (param_9 == 0) goto LAB_002cda44;
          if (1 < param_9 - 0x10001U) goto LAB_002cdb08;
          goto LAB_002cda5c;
        }
        if (param_9 == 0x20002 || param_9 == 0x20003) goto LAB_002cda44;
      }
LAB_002cdb08:
      uVar1 = 0xf9;
      if (*(char *)(iVar5 + 0x324) != '\0') { sub_main_002D7F4C(param_1); return 0; }
    }
    else {
      uVar1 = 0xf7;
    }
  }
  *(undefined1 *)(iVar5 + 0x324) = uVar1;
  sub_main_002D7F4C(param_1);
  return 0;
}

