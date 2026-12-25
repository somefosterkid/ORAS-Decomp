//@flags: O1
//! 0x0042CE08 sub_main_0042CE08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" int sub_main_0042A410(...);
extern "C" void sub_main_0042AB58(...);
extern int data_0042CCD0;
extern "C" undefined4 sub_main_0042CE08(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5, undefined2 *param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40[12];
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_28;
  
  iVar1 = data_0042CCD0;
  if ((*(int *)(data_0042CCD0 + 8) == 0) && (*(int *)(data_0042CCD0 + 8) == 0)) {
    return 0;
  }
  iVar6 = 0;
  iStack_34 = param_1;
  piStack_30 = param_2;
  uStack_28 = param_4;
LAB_0042cb74:
  if ((iVar2 = sub_main_0042A410(*(undefined4 *)(iVar1 + 8),iVar6)) != -1) {
    iVar3 = 0;
    iVar4 = param_1 + iVar2 * 0x100;
    do {
      iVar5 = iVar4 + iVar3 * 8;
      if (*(char *)(iVar5 + 4) == '\x01') {
        iVar3 = iVar4 + iVar3 * 8 + 4;
LAB_0042cbc8:
        if ((iVar3 != 0) && (*(byte *)(iVar3 + 3) == param_5)) {
          iVar3 = 0;
          iVar4 = param_1 + iVar2 * 0x100;
          goto LAB_0042cbec;
        }
        break;
      }
      if (*(char *)(iVar5 + 0xc) == '\x01') {
        iVar3 = iVar4 + iVar3 * 8 + 0xc;
        goto LAB_0042cbc8;
      }
      iVar3 = iVar3 + 2;
    } while (iVar3 < 0x20);
  }
  goto LAB_0042cc70;
  while( true ) {
    if (*(char *)(iVar5 + 0xc) == '\x01') {
      iVar3 = iVar4 + iVar3 * 8 + 0xc;
      goto LAB_0042cc2c;
    }
    iVar3 = iVar3 + 2;
    if (0x20 <= iVar3) break;
LAB_0042cbec:
    iVar5 = iVar4 + iVar3 * 8;
    if (*(char *)(iVar5 + 4) == '\x01') {
      iVar3 = iVar4 + iVar3 * 8 + 4;
LAB_0042cc2c:
      if (iVar3 != 0) {
        sub_main_0012FF84(auStack_40);
        iVar3 = 0;
        param_1 = param_1 + iVar2 * 0x100;
        goto LAB_0042cc44;
      }
      break;
    }
  }
LAB_0042cc70:
  iVar6 = iVar6 + 1;
  if (4 <= iVar6) {
    return 0;
  }
  goto LAB_0042cb74;
  while (iVar3 = iVar3 + 1, iVar3 < 0x20) {
LAB_0042cc44:
    if (*(char *)(param_1 + iVar3 * 8 + 4) == '\x01') {
      *(undefined1 *)(param_1 + iVar3 * 8 + 4) = 0;
      break;
    }
  }
  sub_main_0042AB58(*(undefined4 *)(iVar1 + 8),iVar2,uStack_3a,param_3,uStack_28);
  *piStack_30 = iVar6;
  if (param_6 != (undefined2 *)0x0) {
    *param_6 = uStack_3c;
  }
  return 1;
}

