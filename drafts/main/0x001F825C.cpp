//@flags: O2
//! 0x001F825C sub_main_001F825C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001F8430(int *, int);
extern "C" uint * sub_main_001F8638(...);
extern "C" void sub_main_001F9018(int *);
extern "C" void sub_main_001F92B4(int *);
extern "C" void sub_main_001F825C(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)
{
  int param_2_c = param_2;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_2_c + 4);
  *(char *)(param_1 + 3) = (char)uVar2;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  iVar3 = 0;
  piVar1 = (int *)(param_2_c + 8);
  for (uVar2 = uVar2 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
    param_1[iVar3 + 4] = *piVar1 + param_2_c;
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 1;
  }
  param_1[0x24] = piVar1[2] + (int)piVar1;
  param_1[0x25] = piVar1[3];
  iVar4 = piVar1[4];
  param_1[0x27] = piVar1[5];
  sub_main_001F8430(param_1,param_5);
  iVar3 = param_1[0x27];
  if (iVar3 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar4 + (int)piVar1);
    do {
      iVar3 = iVar3 + -1;
      *(undefined4 *)(param_1[0x26] + iVar5 * 4) = *puVar6;
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar3 != 0);
  }
  iVar3 = param_1[0x28];
  sub_main_001F92B4(param_1);
  sub_main_001F9018(param_1);
  *param_1 = param_3;
  param_1[1] = param_4;
  uVar2 = 0;
  iVar4 = 0;
  param_1[2] = *(int *)(param_1[0x31] + param_4 * 4 + 4) + *(int *)(param_1[0x31] + param_3 * 4 + 4)
  ;
  if (-1 < param_4) {
    *(undefined1 *)(param_1 + 0x28) = 3;
  }
  uVar8 = 0;
  if ((*(char *)&param_1[3]) != '\0') {
    do {
      if (*(char *)(param_1[uVar8 + 4] + 6) == '\0') {
        param_1[1] = -1;
        uVar7 = 0;
        sub_main_001F8638(param_1,param_1[0x2b] + iVar4 * 4,uVar8,0xffffffff);
        iVar5 = uVar2 * 4;
        uVar2 = uVar2 + 1 & 0xff;
        iVar4 = iVar4 + *(int *)(param_1[0x2c] + iVar5);
        if ((*(char *)&param_1[3]) != '\0') {
          do {
            if (*(char *)(param_1[uVar7 + 4] + 6) != '\0') {
              param_1[1] = uVar7;
              sub_main_001F8638(param_1,param_1[0x2b] + iVar4 * 4,uVar8,uVar7);
              iVar5 = uVar2 * 4;
              uVar2 = uVar2 + 1;
              iVar4 = iVar4 + *(int *)(param_1[0x2c] + iVar5);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(byte *)(param_1 + 3));
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(byte *)(param_1 + 3));
  }
  param_1[1] = param_4;
  if (param_4 < 0) {
    *(char *)(param_1 + 0x28) = (char)iVar3;
  }
  return;
}

