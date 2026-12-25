//! 0x002650F0 sub_main_002650F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059DED4[];
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_00300C70(...);
extern "C" undefined4 sub_main_002650F0(u8 *param_1,int *param_2)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint xo_r1;
  uint uVar5;
  int ua_r8;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    uVar6 = 0;
    iVar2 = sub_main_0018BF44();
    if (iVar2 != 0) {
      ua_r8 = *(int *)(iVar2 + 0xa0);
    }
    if (iVar2 == 0) {
      ua_r8 = 0;
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        sub_main_0015EC24(*(int *)(param_1 + 0x18) + uVar5,*(undefined4 *)(param_1 + 0x20));
        uVar4 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
        if (uVar4 <= xo_r1) {
          sub_main_00300C70(9,((int)data_0059DED4),((int)data_0059DED4),xo_r1,uVar4);
        }
        piVar3 = *(int **)(*(int *)(param_1 + 8) + xo_r1 * 4);
        iVar2 = *piVar3;
        bVar1 = *(byte *)(iVar2 + 0x1c);
        if ((((bVar1 & 1) != 0) && ((bVar1 & 2) == 0)) &&
           (*(int *)(param_1 + 0x84) < *param_2 - piVar3[10])) {
          *(byte *)(iVar2 + 0x1c) = bVar1 | 2;
          uVar6 = 1;
          uVar4 = *(int *)(param_1 + 0x88) + 1;
          *(uint *)(param_1 + 0x88) = uVar4;
          if (uVar4 <= *(uint *)(ua_r8 + 0x2e4)) {
            uVar4 = *(uint *)(ua_r8 + 0x2e4);
          }
          *(uint *)(ua_r8 + 0x2e4) = uVar4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x1c));
    }
  }
  return uVar6;
}

