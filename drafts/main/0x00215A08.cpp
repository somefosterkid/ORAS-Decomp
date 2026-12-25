//@flags: fpreg
//! 0x00215A08 sub_main_00215A08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00203AA0(...);
extern "C" void sub_main_0021627C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int * sub_main_004AD130(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_0066AB78[];
extern u8 data_0060EF28[];
extern int data_005D52F4;
template <class P> static inline int ihvc_0xc(P p) { return (**(code **)(*p + 0xc))(p); }
extern "C" void sub_main_00215A08(u8 *param_1,int *param_2,uint *param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iStack_5c;
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 auStack_40 [2];
  undefined1 auStack_38 [4];
  int iStack_34;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_005D52F4,4,uVar1);
  piVar3 = (int *)sub_main_004AD130(*(undefined4 *)(iVar2 + 0x38));
  if ((piVar3 == (int *)0x0) || (iVar2 = ihvc_0xc(piVar3), iVar2 != 7)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = *param_2;
  uVar11 = *param_3;
  uVar12 = param_3[1];
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar4 = sub_main_004ACCE8(param_1), iVar4 != 1)) {
    int iStack_60;
    sub_main_00203AA0(&iStack_60);
    iVar6 = ((int)data_0060EF28);
    iVar4 = ((int)data_0066AB78);
    iVar8 = *(int *)(piVar3[0xd] + 0x20);
    iStack_5c = *(undefined4 *)(piVar3[0xd] + 0x24);
    iVar2 = iStack_60 - iVar2;
    iVar9 = iStack_60 - iVar8;
    if (*(char *)(((int)data_0066AB78) + 6) != '\0') {
      iStack_60 = iVar8;
      iVar8 = sub_main_00171F48();
      if (iVar8 == 0) {
        puVar5 = (undefined4 *)(iVar6 + 0xc);
      }
      else {
        puVar5 = (undefined4 *)(*(int *)(iVar6 + 8) + iVar8 * 4);
      }
      auStack_40[0] = *puVar5;
      puVar5 = (undefined4 *)sub_main_002A1348(auStack_58,auStack_40);
      uVar1 = ((undefined4)&data_005D52F4);
      *puVar5 = ((undefined4)&data_005D52F4);
      auStack_40[0] = *(undefined4 *)(param_1 + 0x20);
      puVar5 = (undefined4 *)sub_main_002A1348(auStack_38,auStack_40);
      *puVar5 = uVar1;
      iVar6 = sub_main_0056CDC4(auStack_58);
      if ((iVar6 != 0) && (iVar6 = sub_main_0056CDC4(auStack_38), iVar6 != 0)) {
        iVar8 = sub_main_0056CDC4(auStack_58);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = iStack_54;
        }
        iVar10 = *(int *)(iVar6 + 0xdc);
        iVar8 = sub_main_0056CDC4(auStack_38);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = iStack_34;
        }
        param_4 = param_4 + *(int *)(iVar6 + 0xd8) + iVar10;
        iVar8 = sub_main_0056CDC4(auStack_38);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = iStack_34;
        }
        iVar10 = *(int *)(iVar6 + 0xdc);
        iVar8 = sub_main_0056CDC4(auStack_58);
        if (iVar8 != 0) {
          iVar6 = iStack_54;
        } else {
          iVar6 = 0;
        }
        iVar9 = iVar9 + *(int *)(iVar6 + 0xd8) + iVar10;
      }
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_58);
    }
    uVar7 = iVar9 + ((iVar2 - param_4) - iVar9) / 2;
    if ((*(char *)(iVar4 + 6) == '\0') && ((int)uVar7 < 0)) {
      uVar7 = 0;
    }
    iStack_60 = uVar11 + uVar7;
    iStack_5c = uVar12 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar7);
    sub_main_0021627C(param_1,&iStack_60);
    uVar11 = *(int *)(param_1 + 0xd0) + 1;
    *(uint *)(param_1 + 0xd0) = uVar11;
    if ((*(char *)(param_1 + 0xe0) == '\0') && (*(uint *)(iVar4 + 0x60) <= uVar11)) {
      *(undefined1 *)(param_1 + 0xe0) = 1;
    }
  }
  return;
}

