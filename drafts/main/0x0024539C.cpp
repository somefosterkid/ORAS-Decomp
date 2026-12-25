//@flags: fpreg
//! 0x0024539C sub_main_0024539C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_0023945C(...);
extern "C" int sub_main_002A1704(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_004B14CC(...);
extern int data_0024558C;
extern int data_00245590;
extern "C" void sub_main_0024539C(undefined4 param_1,u8 *param_2,undefined4 param_3,uint param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uStack_50;
  undefined4 auStack_4c [2];
  undefined1 auStack_44 [40];
  
  iVar5 = data_0024558C;
  iVar1 = sub_main_00171F48();
  if (!(iVar1 == 0)) {
    piVar2 = (int *)(*(int *)(iVar5 + 8) + iVar1 * 4);
  }
  else {
    piVar2 = (int *)(iVar5 + 0xc);
  }
  if (*piVar2 == 0) {
    { u8 *sb0 = param_2 + 0x8; iVar5 = *(int *)(*(int *)(sb0 + 0xC) + 8);
    if ((param_4 & 0x30) == 0) {
      while (iVar5 != *(int *)(sb0 + 0xC)) {
        sub_main_002AC658(&uStack_50,*(undefined4 *)(iVar5 + 0x14),param_3,param_4);
        iVar1 = *(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) == 0) {
          iVar1 = *(int *)(iVar5 + 4);
          if (iVar5 == *(int *)(iVar1 + 0xc)) {
            do {
              iVar5 = iVar1;
              iVar1 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar1 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar1) {
            iVar5 = iVar1;
          }
        }
        else {
          do {
            iVar5 = iVar1;
            iVar1 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
      }
    }
    else if (iVar5 != *(int *)(sb0 + 0xC)) {
      do {
        iVar1 = *(int *)(iVar5 + 0x14);
        iVar4 = sub_main_004B14CC(iVar1);
        if (iVar4 == 0) break;
        iVar1 = *(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) == 0) {
          iVar1 = *(int *)(iVar5 + 4);
          if (iVar5 == *(int *)(iVar1 + 0xc)) {
            do {
              iVar5 = iVar1;
              iVar1 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar1 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar1) {
            iVar5 = iVar1;
          }
        }
        else {
          do {
            iVar5 = iVar1;
            iVar1 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
        iVar1 = 0;
      } while (iVar5 != *(int *)(sb0 + 0xC));
      if (iVar1 != 0) {
        sub_main_002AC658(&uStack_50,iVar1,param_3,param_4);
        return;
      }
    } }
  }
  else {
    sub_main_0023945C(auStack_4c, param_2);
    iVar5 = data_0024558C;
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)(iVar5 + 0xc);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar1 * 4);
    }
    uStack_50 = param_4;
    (**(code **)(*(int *)*puVar3 + 8))((int *)*puVar3,param_3,auStack_4c,param_1);
    auStack_4c[0] = data_00245590;
    sub_main_002392E0(auStack_4c,0);
    uStack_50 = 0;
    sub_main_002A1704(auStack_44,&uStack_50);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_44);
  }
  return;
}

