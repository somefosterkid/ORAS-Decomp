//! 0x0024F4EC sub_main_0024F4EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00163EB4(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_001712AC(int param_1, uint param_2, undefined4 *);
extern "C" undefined4 *sub_main_00171F48(void);
extern "C" undefined4 *sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0018627C(void* obj);
extern "C" undefined4 * sub_main_0018E458(undefined4 *param_1,int param_2);
extern "C" int sub_main_00204134(undefined1 *,uint *,undefined4 *param_3);
extern "C" undefined4 * sub_main_0020422C(undefined1 *, undefined4 *param_2);
extern "C" int sub_main_00204290(undefined4 *param_1);
extern "C" int sub_main_00205DE8(undefined1 *, int);
extern "C" undefined4 *sub_main_0025776C(undefined4 param_1);
extern "C" uint sub_main_002667BC(int *param_1);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_002A1704(undefined1 *, int *param_2);
extern "C" int * sub_main_004AD130(int param_1);
extern "C" undefined4 *sub_main_004B1534(int param_1);
extern "C" int sub_main_0056CDC4(undefined1 *);
extern int data_0024F7AC;
extern undefined4 data_0024F7B0[];
extern int data_0024F7B4;
extern int data_0024F7B8;
extern int data_0024F7BC;
extern int data_0024F7C0;
extern int data_0066AB78;
extern int data_005D52F4;
extern "C" void sub_main_0024F4EC(u8 *param_1,undefined4 *param_2)
{
  uint uVar1;
  longlong lVar2;
  ushort uVar3;
  undefined4 *uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *iVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  undefined4 auStack_ec [21];
  undefined1 auStack_98 [44];
  undefined4 uStack_6c;
  undefined1 auStack_4c [8];
  int iStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  uint auStack_30 [2];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  uVar4 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_0024F7AC,4,uVar4);
  piVar6 = (int *)sub_main_004AD130(*(undefined4 *)(iVar5 + 0x38));
  if ((piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*piVar6 + 0xc))(piVar6), iVar5 != 7)) {
    piVar6 = (int *)0x0;
  }
  uStack_fc = *param_2;
  puVar7 = (undefined4 *)sub_main_002A1348((undefined4 *)auStack_40,&uStack_fc);
  uVar9 = 0xff;
  *(undefined4 * *)puVar7 = data_0024F7B0;
  iVar5 = sub_main_0056CDC4(auStack_40);
  if (iVar5 == 0) {
LAB_0024f3ac:
    uVar9 = 1;
  }
  else {
    iVar5 = sub_main_0056CDC4(auStack_40);
    if (iVar5 == 0) {
      iStack_3c = 0;
    }
    iVar8 = sub_main_004B1534(iStack_3c);
    iVar5 = data_0024F7B4;
    if ((iVar8 != 0) ||
       ((uVar3 = *(ushort *)(iStack_3c + 0x98) & 0xff, uVar3 != 1 && (uVar3 != 2 && uVar3 != 3))))
    goto LAB_0024f3ac;
    uVar10 = piVar6[8];
    iVar8 = sub_main_00171F48();
    if (iVar8 == 0) {
      iVar5 = iVar5 + 0x10;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) + ((int)iVar8) * 0xd8;
    }
    lVar2 = (ulonglong)(*(int *)(iVar5 + 0x74) + 0x42) * (ulonglong)data_0024F7B8;
    uVar1 = (uint)((ulonglong)lVar2 >> 0x24);
    if (uVar1 < uVar10) {
      uVar9 = 0;
    }
    else {
      uVar4 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_0024F7AC,4,uVar4);
      if (*(short *)(*(int *)(iVar5 + 0x40) + 0x14) != 0x10) {
        auStack_ec[0] = data_0024F7BC;
        uVar4 = sub_main_00173464((undefined4 *)auStack_f8,auStack_ec);
        sub_main_00163EB4((undefined4 *)(piVar6 + 0x10),uVar4);
        piVar6[0xb] = 0xfa;
        *(undefined1 *)(piVar6 + 9) = 1;
        goto LAB_0024f5b0;
      }
    }
  }
  iStack_44 = 0;
  sub_main_0020422C(auStack_100,(undefined4 *)(&iStack_44));
  sub_main_00205DE8(auStack_100,0x20);
  sub_main_001464C4(auStack_100,4);
  iStack_44 = piVar6[3];
  if (iStack_44 == 0) {
    sub_main_00205DE8(auStack_100,0x800);
  }
  else {
    sub_main_001464C4();
  }
  sub_main_002A1704(auStack_98,&iStack_44);
  auStack_4c[0] = uVar9;
  sub_main_0018E458((undefined4 *)auStack_28,data_0024F7C0);
  uVar4 = sub_main_0025776C(0);
  auStack_30[0] = *(uint *)(param_1 + 0x58);
  if ((auStack_30[0] & 0x3fffff) == 0) {
    sub_main_001788F4(data_005D52F4,0xd8,data_0066AB78,0);
    auStack_30[0] = 0;
  }
  iVar5 = sub_main_00204134(auStack_100,auStack_30,uVar4);
  sub_main_0018627C(auStack_28);
  if (iVar5 == 1) {
    uStack_20 = *param_2;
    sub_main_001797E4(uStack_6c,&uStack_20,4);
    sub_main_001797E4(uStack_6c,auStack_4c,1);
    sub_main_002667BC((int *)auStack_100);
  }
  sub_main_00204290((undefined4 *)auStack_100);
LAB_0024f5b0:
  _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_40);
  return;
}

