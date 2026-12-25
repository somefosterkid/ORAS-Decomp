//! 0x00101040 sub_main_00101040
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FE16C(...);
extern "C" int sub_main_00101040(s32 unused, undefined4 param_1, undefined4 param_2, undefined4 *param_3, int param_4, int param_5)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 auStack_2c [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  puVar7 = (undefined2 *)0x0;
  uVar2 = param_3[1];
  iVar6 = 0;
  iStack_40 = param_3[2];
  bVar1 = false;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_24 = param_1;
  uStack_20 = param_2;
  puStack_1c = param_3;
  iStack_18 = param_4;
  uVar3 = (*(code *)param_3[6])(param_2);
  if (iStack_18 == 0 && param_5 == 0) {
    for (;;) { if (!(iVar5 = (*(code *)param_3[8])(uVar3), iVar5 != 0)) break; 
      iVar6 = iVar6 + 1;
      uVar3 = (*(code *)param_3[6])(uStack_20); return ; }
  }
  if (uVar3 == 0xffffffff) {
    iVar6 = -1; return ; }
  else {
    if ((uVar2 & 1) == 0) {
      puVar4 = (undefined4 *)*param_3;
      *(undefined4 * *)param_3 = puVar4 + 1;
      puVar7 = (undefined2 *)*puVar4; return ; }
    for (;;) { if (!((0 < iStack_40 && (uVar3 != 0xffffffff)))) break; 
      if (iStack_18 == 0) {
        if ((param_5 == 0) && (iVar5 = (*(code *)param_3[8])(uVar3), iVar5 != 0)) break; return ; }
      else if ((*(uint *)(((int)(((uint)((int)uVar3 >> 0x1f) >> 0x1b) + uVar3) >> 5) * 4 + iStack_18
                         ) & 1 << ((int)uVar3 % 0x20 & 0xffU)) == 0) break;
      iVar5 = sub_main_002FE16C(auStack_2c,uVar3 & 0xff,&uStack_34);
      if (iVar5 == -1) {
        (*(code *)param_3[7])(uStack_20);
        goto LAB_00101150; return ; }
      if (iVar5 == -2) {
        bVar1 = true; return ; }
      else {
        bVar1 = false;
        if ((uVar2 & 1) == 0) {
          *puVar7 = auStack_2c[0];
          puVar7 = puVar7 + 1; return ; }
        iStack_40 = iStack_40 + -1; return ; }
      iVar6 = iVar6 + 1;
      uVar3 = (*(code *)param_3[6])(uStack_20); return ; }
    (*(code *)param_3[7])(uStack_20);
    if (!bVar1) {
      if ((uVar2 & 1) == 0 && param_5 == 0) {
        *puVar7 = 0; return ; }
      if (iStack_40 < (int)param_3[2]) {
        if (param_5 == 0) {
          return iVar6; return ; }
        if (iStack_40 == 0) {
          return iVar6; return ; }
      }
    }
LAB_00101150:
    iVar6 = -2; return ; }
  return iVar6; return ; }

