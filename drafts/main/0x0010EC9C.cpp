//@flags: O2
//! 0x0010EC9C sub_main_0010EC9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(...);
extern u8 data_0059F16C[];
extern int data_0066E4A8;
extern u8 data_00617130[];
extern "C" undefined4 sub_main_0010EC9C(s32 unused, int param_1)
{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  char acStack_18 [12];
  
  iVar6 = 0;
  do {
    cVar2 = *(char *)(param_1 + iVar6);
    if (cVar2 == '\0' || cVar2 == ':') {
      uVar5 = 0;
      acStack_18[iVar6] = ':';
      uVar3 = 0;
      iVar6 = 0;
      goto LAB_0010ed2c;
    }
    acStack_18[iVar6] = cVar2;
    iVar6 = iVar6 + 1;
} while (iVar6 < 8);
  sub_main_00146078();
  uVar3 = 0;
  uVar5 = 0;
  iVar6 = 0;
  do {
    uVar7 = (uint)*(char *)(data_0059F16C + iVar6);
    if (uVar7 == 0x3a) goto LAB_0010ed5c;
    uVar1 = uVar5 >> 0x18;
    iVar6 = iVar6 + 1;
    uVar5 = uVar7 | uVar5 << 8;
    uVar3 = uVar3 << 8 | uVar1 | (int)uVar7 >> 0x1f;
  } while (iVar6 < 8);
LAB_0010ed54:
  uVar5 = 0;
  uVar3 = 0;
LAB_0010ed5c:
  uVar7 = 0;
  do {
    puVar9 = (uint *)(((u8 *)&data_0066E4A8) + uVar7 * 0x10);
    if (puVar9[1] == uVar3 && *puVar9 == uVar5) {
      puVar4 = (undefined4 *)(((u8 *)&data_0066E4A8) + uVar7 * 0x10);
      piVar8 = (int *)puVar4[2];
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      if (piVar8 == (int *)0x0) {
        return data_0066E4A8;
      }
      if ((*(char *)((int)puVar4 + 0xd) == '\0') &&
         ((**(code **)(*piVar8 + 0x30))(piVar8), piVar8 == *(int **)(data_00617130 + 8))) {
        *(undefined4 *)(data_00617130 + 8) = 0;
      }
      return 0;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x20);
  return data_0066E4A8;
  while( true ) {
    uVar1 = uVar5 >> 0x18;
    iVar6 = iVar6 + 1;
    uVar5 = uVar7 | uVar5 << 8;
    uVar3 = uVar3 << 8 | uVar1 | (int)uVar7 >> 0x1f;
    if (7 < iVar6) break;
LAB_0010ed2c:
    uVar7 = (uint)acStack_18[iVar6];
    if (uVar7 == 0x3a) goto LAB_0010ed5c;
  }
  goto LAB_0010ed54;
}

