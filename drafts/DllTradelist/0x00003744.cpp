//@flags: fpreg
//! DllTradelist:0x00003744 sub_DllTradelist_00003744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000340(...);
extern "C" int sub_DllTradelist_000003B8(...);
extern "C" undefined4 sub_DllTradelist_00000480(...);
extern int data_00003834;
extern int data_00003838;
extern "C" undefined4 sub_DllTradelist_00003744(s32 unused3, s32 unused2, s32 unused1, s32 unused, u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar1 = *(int *)(param_1 + 0x2730);
  iVar5 = *(int *)(data_00003834 + iVar1);
  iVar4 = *(int *)(iVar1 + 0x10c8);
  iVar1 = *(int *)(iVar1 + 0x10cc);
  if (iVar5 != 0) {
    iVar1 = iVar1 * 3;
  }
  uVar8 = *(undefined4 *)(*(int *)(data_00003838 + param_1) + 0xdc4);
  iVar2 = sub_DllTradelist_00000340(uVar8,1);
  if (iVar2 == 0) {
    if (iVar5 == 0) {
      iVar5 = sub_DllTradelist_00000340(uVar8,2);
      uVar7 = (uint)(iVar5 == 0);
      uVar6 = 0;
      iVar5 = sub_DllTradelist_000003B8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
      if (iVar5 != 0) {
        do {
          if (uVar6 != iVar4 + iVar1 * 2) {
            uVar8 = sub_DllTradelist_00000480(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),uVar6);
            iVar5 = sub_DllTradelist_00000340(uVar8,2);
            if (iVar5 == 0) {
              uVar7 = uVar7 + 1;
            }
          }
          uVar6 = uVar6 + 1;
          uVar3 = sub_DllTradelist_000003B8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
        } while (uVar6 < uVar3);
      }
      if (uVar7 == 0) {
        return 3;
      }
    }
    uVar8 = 1;
  }
  else {
    uVar8 = 5;
  }
  return uVar8;
}

