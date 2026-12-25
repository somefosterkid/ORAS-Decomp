//! 0x0023BF28 sub_main_0023BF28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u8 *_ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" u8 *sub_main_001712AC(...);
extern "C" u8 *sub_main_00171F48(void);
extern "C" int sub_main_0017363C(uint *);
extern "C" int sub_main_001736A0(uint *, u8 *);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_0020F5F8(...);
extern "C" void sub_main_0023B654(u8 *, int);
extern "C" u8 *sub_main_0023B730(u8 *);
extern "C" u8 *sub_main_0023BA38(u8 *);
extern "C" void sub_main_0023BD48(u8 *);
extern "C" u8 *sub_main_0023BDBC(void);
extern "C" void sub_main_0024EC94(uint *);
extern "C" void sub_main_0029F56C(u8 *, int);
extern "C" int sub_main_0029F5F8(u8 *);
extern "C" u8 *sub_main_0056CDC4(u8 *);
extern undefined4 data_0023C218;
extern int data_0023C21C;
extern int data_0023C220;
extern int data_0023C224;
extern int data_0023C228;
extern "C" void sub_main_0023BF28(u8 *param_1)
{
  bool bVar1;
  uint uVar2;
  u8 *iVar3;
  u8 *uVar4;
  u8 *iVar5;
  u8 *uVar6;
  u8 *iVar7;
  u8 **piVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  u8 *uStack_30;
  uint auStack_2c [7];
  
  if (*(int *)(param_1 + 0x28) != 0) {
code_r0x0023be44:
    uVar6 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_0023C21C,4,uVar6);
    if (*(char *)(iVar3 + 0x58) == '\0') {
      uVar6 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_0023C21C,4,uVar6);
      if (*(int *)(iVar3 + 0x54) != 0) {
        uVar6 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(data_0023C21C,4,uVar6);
        iVar3 = *(u8 * *)(iVar3 + 0x54);
        sub_main_001736A0(auStack_2c,iVar3 + 4);
        uVar9 = *(undefined8 *)(iVar3 + 0x34);
        uVar6 = *(u8 * *)(iVar3 + 0x3c);
        auStack_2c[0] = data_0023C224;
        sub_main_0017363C(auStack_2c);
        uStack_38 = (undefined4)uVar9;
        uStack_34 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uStack_30 = uVar6;
        iVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_38);
        if (iVar3 == 0) {
          sub_main_0023B654(param_1,0);
          return;
        }
      }
    }
    iVar5 = sub_main_0023B730(param_1);
    iVar3 = *(u8 * *)&data_0023C228;
    if (iVar5 != 0) {
      sub_main_0023BD48(param_1);
      sub_main_0029F5F8(param_1);
      return;
    }
    iVar7 = sub_main_00171F48();
    iVar5 = *(u8 * *)&data_0023C228;
    if (iVar7 == 0) {
      piVar8 = (u8 **)((int *)(iVar3 + 0xc));
    }
    else {
      piVar8 = (u8 **)((int *)(*(int *)(iVar3 + 8) + ((int)iVar7) * 4));
    }
    if (*piVar8 != 0) {
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        piVar8 = (u8 **)((int *)(iVar5 + 0xc));
      }
      else {
        piVar8 = (u8 **)((int *)(*(int *)(iVar5 + 8) + ((int)iVar3) * 4));
      }
      if (*piVar8 != param_1) {
        sub_main_0029F56C(param_1,500);
        return;
      }
    }
    iVar3 = 0;
    do {
      bVar1 = false;
      if (*(int *)(param_1 + 0x60) == 0) {
        iVar5 = sub_main_0023BA38(param_1);
        if (iVar5 == 0) goto LAB_0023bff8;
LAB_0023bfc4:
        bVar1 = true;
      }
      else {
        iVar5 = sub_main_0023BDBC();
        if (iVar5 != 0) goto LAB_0023bfc4;
      }
      if (*(char *)(param_1 + 0x22) == '\x05') {
        return;
      }
      iVar3 = iVar3 + 1;
      if (1000 < (int)(iVar3)) {
        sub_main_0023B654(param_1,1);
        return;
      }
      if (!bVar1) {
        sub_main_0029F56C(param_1,100);
        return;
      }
    } while( true );
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x3c);
  if (iVar3 != 0) {
    iVar3 = sub_main_0056CDC4(param_1 + 0x3c);
    uVar6 = *(u8 * *)&data_0023C218;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(u8 * *)(param_1 + 0x40);
    }
    auStack_2c[0] = *(uint *)(iVar3 + 0x58);
    if ((auStack_2c[0] & 0x3fffff) == 0) {
      sub_main_001788F4(data_0023C220,0xd8,data_0023C218,0);
      auStack_2c[0] = 0;
    }
    uVar4 = sub_main_00171F48();
    iVar5 = sub_main_001712AC(data_0023C21C,4,uVar4);
    sub_main_0020F5F8(*(int *)(iVar5 + 0x24) + 0xc,auStack_2c);
    uVar2 = *(uint *)(iVar3 + 0x58);
    if ((*(uint *)(iVar3 + 0x58) & 0x3fffff) == 0) {
      sub_main_001788F4(data_0023C220,0xd8,uVar6,0);
      auStack_2c[0] = 0;
      uVar2 = auStack_2c[0];
    }
    auStack_2c[0] = uVar2;
    sub_main_0024EC94(auStack_2c);
    piVar8 = (u8 **)((int *)(iVar3 + 0x164));
    do {
      iVar3 = *(u8 * *)piVar8;
      bVar1 = (bool)((void)(piVar8), 1);
    } while (!bVar1);
    *piVar8 = (u8 *)(1);
    if (iVar3 == 0) goto code_r0x0023be44;
  }
LAB_0023bff8:
  sub_main_0029F5F8(param_1);
  return;
}

