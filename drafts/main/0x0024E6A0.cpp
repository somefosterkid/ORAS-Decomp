//@flags: fpregO2
//! 0x0024E6A0 sub_main_0024E6A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00219FD8(...);
extern "C" void sub_main_0021A0EC(...);
extern "C" int * sub_main_004AD130(...);
extern int data_0024E9D0;
extern int data_0024E9D4;
extern u8 data_0024E9D8[];
extern int data_0024E9DC;
extern int data_0024E9E0;
extern int data_0024E9E4;
extern "C" void sub_main_0024E6A0(int param_1,uint *param_2,undefined4 *param_3,int param_4,int *param_5, uint param_6,uint param_7,int *param_8,undefined1 *param_9)
{
  longlong lVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  uint auStack_6c [4];
  undefined1 *puStack_5c;
  int aiStack_58 [2];
  uint uStack_50;
  undefined4 uStack_4c;
  int aiStack_44 [4];
  int iStack_34;
  uint *puStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  
  uVar14 = (ulonglong)param_7;
  iStack_34 = param_1;
  puStack_30 = param_2;
  puStack_2c = param_3;
  iStack_28 = param_4;
  uVar3 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_0024E9D0,4,uVar3);
  piVar5 = (int *)sub_main_004AD130(*(undefined4 *)(iVar4 + 0x38));
  if ((piVar5 == (int *)0x0) || (iVar4 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar4 != 7)) {
    piVar5 = (int *)0x0;
  }
  iVar4 = data_0024E9D4;
  uVar3 = (undefined4)uVar14;
  uVar12 = *param_2;
  puStack_5c = (undefined1 *)*param_5;
  if (!(uVar12 >> 0x16 < 100)) {
    bVar2 = false;
    uStack_78 = uVar12;
    iVar6 = sub_main_00171F48();
    if (iVar6 == 0) goto LAB_0024e5a0;
    do {
      piVar7 = (int *)(*(int *)(iVar4 + 8) + iVar6 * 4);
      while( true ) {
        uVar3 = (undefined4)uVar14;
        iVar4 = *piVar7;
        if (iVar4 == 0) {
          if ((!bVar2) && (*(code **)(data_0024E9D8 + 0x30) != (code *)0x0)) {
            puStack_70 = puStack_5c;
            auStack_6c[0] = uStack_78;
            param_6 = (**(code **)(data_0024E9D8 + 0x30))(auStack_6c,&puStack_70,param_6);
          }
          goto LAB_0024e5ec;
        }
        if (bVar2) goto LAB_0024e5ec;
        if (iVar4 == 0) {
          puVar10 = (uint *)0x0;
        }
        else {
          puVar10 = (uint *)(iVar4 + 4);
        }
        iVar4 = iVar4 + 0x28;
        if (*puVar10 == uVar12) {
          bVar2 = true;
        }
        iVar6 = sub_main_00171F48();
        if (iVar6 != 0) break;
  LAB_0024e5a0:
        piVar7 = (int *)(iVar4 + 0xc);
      }
    } while( true );
  }
  else {
LAB_0024e5ec:
    aiStack_44[0] = *param_5;
    uStack_50 = *param_2;
    iVar4 = iStack_34 + 0x80;
    piStack_74 = aiStack_58;
    uStack_4c = *puStack_2c;
    uVar12 = iStack_28 + 1;
    puStack_70 = param_9;
    uStack_78 = param_6;
    sub_main_0021A0EC(&puStack_5c,iVar4,&uStack_50,aiStack_44,uVar12 & 0xff,uVar3);
    sub_main_00219FD8(iVar4);
    *param_8 = (int)puStack_5c;
    iVar4 = data_0024E9DC;
    uVar13 = piVar5[8];
    if (puStack_5c == (undefined1 *)0x0) {
      uVar11 = *param_2;
      uVar8 = *(uint *)(data_0024E9D8 + 0x28);
      if (uVar8 == uVar11 >> 0x16) {
        iVar6 = sub_main_00171F48();
        if (iVar6 == 0) {
          iVar6 = iVar4 + 0x1d0;
        }
        else {
          iVar6 = *(int *)(iVar4 + 8) + iVar6 * 0xd8;
        }
        lVar1 = (ulonglong)*(uint *)(iVar6 + 0x6c) * (ulonglong)data_0024E9E0;
        uVar11 = (uint)lVar1;
        uVar8 = (uint)((ulonglong)lVar1 >> 0x24);
        if (uVar8 < uVar13) {
          *param_8 = *param_5;
          *param_9 = (char)uVar12;
          return;
        }
      }
      uVar3 = sub_main_00171F48(uVar8,uVar11);
      iVar6 = sub_main_001712AC(data_0024E9D0,4,uVar3);
      if (*(short *)(*(int *)(iVar6 + 0x40) + 0x14) != 0x10) {
        uVar12 = piVar5[8];
        iVar6 = sub_main_00171F48();
        if (iVar6 == 0) {
          iVar6 = iVar4 + 0x1d0;
        }
        else {
          iVar6 = *(int *)(iVar4 + 8) + iVar6 * 0xd8;
        }
        iVar6 = *(int *)(iVar6 + 0x74);
        iVar9 = sub_main_00171F48();
        if (iVar9 == 0) {
          iVar4 = iVar4 + 0x1d0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 8) + iVar9 * 0xd8;
        }
        if (uVar12 <= (uint)((ulonglong)(uint)(*(int *)(iVar4 + 0x6c) + iVar6) *
                             (ulonglong)data_0024E9E0 >> 0x24)) {
          if (aiStack_58[0] < 0xfa) {
            auStack_6c[0] = data_0024E9E4;
            uVar3 = sub_main_00173464(&uStack_78,auStack_6c);
            sub_main_00163EB4(piVar5 + 0x10,uVar3);
            piVar5[0xb] = aiStack_58[0] + 10;
            *(undefined1 *)(piVar5 + 9) = 1;
          }
          else {
            auStack_6c[0] = data_0024E9E4;
            uVar3 = sub_main_00173464(&uStack_78,auStack_6c);
            sub_main_00163EB4(piVar5 + 0x10,uVar3);
            piVar5[0xb] = 0xfa;
            *(undefined1 *)(piVar5 + 9) = 1;
          }
        }
      }
    }
    return;
  }
}

