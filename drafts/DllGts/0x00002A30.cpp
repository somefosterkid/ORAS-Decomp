//@flags: fpreg
//! DllGts:0x00002A30 sub_DllGts_00002A30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D580[];
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_0000025C(...);
extern "C" int sub_DllGts_00000264(...);
extern "C" undefined4 sub_DllGts_0000026C(...);
extern "C" int sub_DllGts_00000274(...);
extern "C" int sub_DllGts_0000027C(...);
extern "C" int sub_DllGts_00000284(...);
extern "C" int sub_DllGts_0000028C(...);
extern "C" undefined4 sub_DllGts_00002A30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = 0;
  if (*(byte *)(param_1 + 0x134e) == '\0') {
    do {
      if (*(byte *)(param_1 + uVar4 + 0x1344) == '\0') {
        *(undefined1 *)(param_1 + uVar4 + 0x1344) = 1;
        uVar6 = uVar4 & 0xffff;
        *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 2;
        *(ushort *)(param_2 + 0x10) = (short)uVar4;
        iVar7 = *(int *)(param_2 + 4);
        if (iVar7 == 0) {
          return 1;
        }
        if (9 < uVar6) goto LAB_00002be8;
        iVar5 = uVar6 * 0x14;
        sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                            *(undefined4 *)(data_DllGts_0001D580 + (iVar5)),1,param_4);
        sub_DllGts_00000254(*(undefined4 *)(param_1 + 8), *(undefined4 *)(param_1 + 0x68), *(undefined4 *)(iVar5 + 0x1d584));
        sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                            *(undefined4 *)(iVar5 + 0x1d58c),1);
        sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                            *(undefined4 *)(iVar5 + 0x1d588),1);
        if ((-1 < *(int *)(param_1 + 0x7c)) || (*(int *)(param_1 + 0x80) != 0)) {
          sub_DllGts_0000025C(*(undefined4 *)(param_1 + uVar6 * 4 + 0x3c));
          if (99 < *(uint *)(param_1 + 0x1360)) goto LAB_00002be8;
          uVar2 = 0;
          goto LAB_00002b44;
        }
        iVar7 = *(int *)(param_2 + 4);
        iVar5 = param_1 + uVar6 * 4;
        uVar3 = sub_DllGts_0000026C(*(undefined4 *)(iVar5 + 0x14));
        cVar1 = *(byte *)(*(int *)(param_2 + 4) + 0x30);
        if ((cVar1 == '\x18') || (cVar1 == '\x19')) {
          sub_DllGts_0000028C(*(undefined4 *)(iVar5 + 0x3c),iVar7 + 0x80,uVar3);
        }
        else {
          sub_DllGts_00000274(*(undefined4 *)(iVar5 + 0x3c),
                              *(undefined4 *)(*(int *)(param_2 + 4) + 0x98));
        }
        *(undefined4 *)(param_1 + 0x80) = 10;
        *(uint *)(param_1 + 0x7c) = uVar6;
        goto LAB_00002be8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
  }
  return 0;
  while (uVar2 = uVar2 + 1, uVar2 < 100) {
LAB_00002b44:
    if ((*(uint *)(param_1 + uVar2 * 0x10 + 0x88)) == 0) {
      iVar5 = param_1 + uVar2 * 0x10;
      *(undefined2 *)(iVar5 + 0x88) = 1;
      *(ushort *)(iVar5 + 0x8a) = (short)uVar4;
      *(int *)(iVar5 + 0x84) = iVar7;
      sub_DllGts_0000028C(param_1 + 0x1360,param_1 + 0x1364,iVar5 + 0x8c);
      break;
    }
  }
LAB_00002be8:
  iVar7 = uVar6 + *(int *)(param_1 + 0x78);
  sub_DllGts_0000027C(*(undefined4 *)(param_1 + 8), *(undefined4 *)(param_1 + 0x68), iVar7);
  sub_DllGts_00000284(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),iVar7,1,1);
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 4;
  return 1;
}

