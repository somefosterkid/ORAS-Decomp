//! 0x0022CE94 sub_main_0022CE94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_00247A80(int param_1,int param_2,uint param_3);
extern "C" int sub_main_00247E04(int param_1,int param_2,uint param_3);
extern "C" undefined4 sub_main_00247ECC(...);
extern "C" void sub_main_00247FE4(void);
extern "C" undefined4 sub_main_002481E8(...);
extern "C" undefined4 sub_main_002487BC(...);
extern "C" undefined4 sub_main_00248B98(...);
extern "C" int sub_main_00249A10(int param_1,int param_2,uint param_3);
extern "C" int sub_main_00249AD8(int param_1,int param_2,uint param_3);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CC5C(...);
extern u8 data_005DAC48[];
extern int data_0066AB78;
template <class P, class A0> static inline int ihvc_0x1c(P p, A0 a0) { return (**(code **)(*p + 0x1c))(p, a0); }
template <class P, class A0> static inline int ihvc_0x20(P p, A0 a0) { return (**(code **)(*p + 0x20))(p, a0); }
extern "C" void sub_main_0022CE94(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined4 auStack_34 [3];
  undefined4 auStack_28 [4];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0066AB78,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar9 = 0;
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_34,iVar3 + 0x58);
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != (int *)0x0) {
    ihvc_0x1c(piVar4, param_1);
  }
  uVar1 = ((undefined4)data_005DAC48);
  if (*(char *)(param_1 + 0x14) != '\x06') {
    uStack_4c = *(undefined4 *)(param_1 + 0x18);
    puVar5 = (undefined4 *)sub_main_002A1348(auStack_48,&uStack_4c);
    *(undefined4 * *)puVar5 = ((undefined4 *)&data_0066AB78);
    iVar2 = sub_main_0056CC5C(auStack_48);
    iVar3 = iStack_44;
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    switch(*(undefined1 *)(param_1 + 0x14)) {
    case 0:
      sub_main_00247FE4();
      break;
    case 1:
      if (iVar3 != 0) {
        iVar8 = *(int *)(param_1 + 0x10);
        uVar6 = sub_main_00171F48();
        iVar7 = sub_main_001712AC(data_0066AB78,3,uVar6);
        iVar2 = 0;
        if (iVar7 != 0) {
          iVar2 = *(int *)(iVar7 + 0xc);
        }
        if (iVar7 != 0 && iVar2 != 0) {
          iVar9 = *(int *)(iVar2 + 0xc);
        }
        sub_main_001736A0(auStack_28,iVar9 + 0x58);
        iVar2 = sub_main_00247A80(iVar8,iVar3,*(undefined4 *)(iVar8 + 0x3c));
        if (iVar2 != 0) {
          sub_main_00248B98(iVar8,iVar3);
        }
        iVar2 = sub_main_00247E04(iVar8,iVar3,*(undefined4 *)(iVar8 + 0x3c));
        if (iVar2 != 0) {
          sub_main_002487BC(iVar8,iVar3);
        }
        iVar2 = sub_main_00249AD8(iVar8,iVar3,*(undefined4 *)(iVar8 + 0x40));
        if (iVar2 != 0) {
          sub_main_00247ECC(iVar8,iVar3);
        }
        iVar2 = sub_main_00249A10(iVar8,iVar3,*(undefined4 *)(iVar8 + 0x40));
        if (iVar2 != 0) {
          sub_main_002481E8(iVar8,iVar3);
        }
        auStack_28[0] = uVar1;
        sub_main_0017363C(auStack_28);
      }
      break;
    case 2:
      if (iVar3 != 0) {
        sub_main_002487BC(*(undefined4 *)(param_1 + 0x10));
      }
      break;
    case 3:
      if (iVar3 != 0) {
        sub_main_00248B98(*(undefined4 *)(param_1 + 0x10));
      }
      break;
    case 4:
      if (iVar3 != 0) {
        sub_main_002481E8(*(undefined4 *)(param_1 + 0x10));
      }
      break;
    case 5:
      if (iVar3 != 0) {
        sub_main_00247ECC(*(undefined4 *)(param_1 + 0x10));
      }
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
  }
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != (int *)0x0) {
    ihvc_0x20(piVar4, param_1);
  }
  auStack_34[0] = uVar1;
  sub_main_0017363C(auStack_34);
  return;
}

