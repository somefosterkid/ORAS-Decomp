//! 0x002ABDF4 sub_main_002ABDF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" char sub_main_00214CA8(int param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_00253994(int param_1,int param_2);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A39B0(...);
extern "C" int sub_main_002A6A20(void);
extern "C" undefined4 sub_main_002ABB50(undefined4 param_1);
extern "C" undefined4 sub_main_004AABF4(int param_1);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B1460(int param_1,int param_2);
extern "C" int sub_main_004B14CC(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_002AC120[];
extern int data_002AC124;
extern undefined4 data_002AC128[];
extern undefined4 data_0060EF28;
extern int data_006699FC;
extern int data_002AC134;
static void sub_main_002ABDF4_body(s32 k0) {
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int aiStack_70[22];
  int iStack_60;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  if (*(char *)(data_002AC120 + 10) != '\x02') {
    return;
  }
  sub_main_0053B058(aiStack_70);
  while (iVar5 = iStack_60, iVar1 = 0, iStack_60 != 0) {
    iVar1 = sub_main_002A6A20();
    if (iVar5 != *(int *)(iVar1 + 0x20)) {
      sub_main_004ACA78(aiStack_70);
      iVar5 = sub_main_004B1534();
      iVar1 = iStack_60;
      if (iVar5 == 0) break;
    }
    sub_main_00238F30(aiStack_70,k0);
  }
  sub_main_0053B0D0(aiStack_70);
  iVar5 = data_002AC124;
  if (iVar1 == 0) {
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      piVar2 = (int *)(iVar5 + 0xc);
    }
    else {
      piVar2 = (int *)(*(int *)(iVar5 + 8) + iVar1 * 4);
    }
    iVar1 = *piVar2;
  }
  aiStack_70[0] = iVar1;
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_28,aiStack_70);
  iVar5 = data_002AC124;
  *(undefined4 * *)puVar3 = data_002AC128;
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    piVar2 = (int *)(iVar5 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar5 + 8) + iVar4 * 4);
  }
  if (iVar1 != *piVar2) {
    iVar1 = sub_main_0056CDC4(auStack_28);
    iVar5 = k0;
    if (iVar1 != 0) {
      iVar5 = iStack_24;
    }
    iVar5 = sub_main_004B1460(iVar5,k0);
    if (iVar5 == 0) {
      sub_main_0053B058(aiStack_70);
      uVar9 = data_0060EF28;
      while (iStack_60 != 0) {
        sub_main_004ACA78(aiStack_70);
        iVar5 = sub_main_004B14CC();
        if (iVar5 != 1) {
          iVar5 = sub_main_004ACA78(aiStack_70);
          uVar10 = *(uint *)(iVar5 + 0x58);
          if ((uVar10 & 0x3fffff) == 0) {
            sub_main_001788F4(data_006699FC,0xd8,uVar9,k0);
            uVar10 = k0;
          }
          iVar5 = sub_main_002A6A20();
          if ((uVar10 != *(uint *)(iVar5 + 0x20)) &&
             (iVar5 = sub_main_004ACA78(aiStack_70), (*(ushort *)(iVar5 + 0x98) & 0xff) != 0)) {
            iVar5 = sub_main_004ACA78(aiStack_70);
            if (*(int *)(iVar5 + 0x120) != 0) {
              uVar6 = sub_main_004AABF4(*(int *)(iVar5 + 0x120) + 8);
              uVar7 = sub_main_00171F48();
              iVar1 = sub_main_001712AC(data_002AC134,1,uVar7);
              iVar5 = k0;
              if (iVar1 != 0) {
                iVar5 = *(int *)(iVar1 + 0xc);
              }
              if (iVar1 != 0 && iVar5 != 0) {
                piVar2 = *(int **)(iVar5 + 0xa0);
              }
              else {
                piVar2 = (int *)0x0;
              }
              uVar7 = (**(code **)(*piVar2 + 0x28))(piVar2);
              iVar5 = sub_main_002A39B0(uVar7,uVar6,k0);
              if (iVar5 != 0) {
                iVar1 = sub_main_0056CDC4(auStack_28);
                iVar5 = k0;
                if (iVar1 != 0) {
                  iVar5 = iStack_24;
                }
                uVar6 = sub_main_004AABF4(*(int *)(iVar5 + 0x120) + 8);
                iVar5 = sub_main_004ACA78(aiStack_70);
                uVar7 = sub_main_004AABF4(*(int *)(iVar5 + 0x120) + 8);
                uVar8 = sub_main_00171F48();
                iVar1 = sub_main_001712AC(data_002AC134,1,uVar8);
                iVar5 = k0;
                if (iVar1 != 0) {
                  iVar5 = *(int *)(iVar1 + 0xc);
                }
                if (iVar1 != 0 && iVar5 != 0) {
                  piVar2 = *(int **)(iVar5 + 0xa0);
                }
                else {
                  piVar2 = (int *)0x0;
                }
                uVar8 = (**(code **)(*piVar2 + 0x28))(piVar2);
                sub_main_00214CA8(uVar8,uVar7,uVar6,1);
              }
            }
          }
        }
        sub_main_00238F30(aiStack_70,k0);
      }
      iVar1 = sub_main_0056CDC4(auStack_28);
      iVar5 = k0;
      if (iVar1 != 0) {
        iVar5 = iStack_24;
      }
      uVar9 = sub_main_004AABF4(*(int *)(iVar5 + 0x120) + 8);
      uVar6 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_002AC134,4,uVar6);
      sub_main_00253994(*(undefined4 *)(iVar5 + 0x18),uVar9);
      sub_main_0053B0D0(aiStack_70);
    }
    else {
      sub_main_002ABB50(k0);
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
  return;
}

extern "C" void sub_main_002ABDF4(void) {
    sub_main_002ABDF4_body(0);
}

