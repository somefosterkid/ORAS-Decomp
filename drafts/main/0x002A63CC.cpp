//@flags: fpreg
//! 0x002A63CC sub_main_002A63CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_001788F4(...);
extern "C" int sub_main_0017E9BC(...);
extern "C" int sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00185DB8(...);
extern "C" int sub_main_00300CDC(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_002A63CC(u8 *param_1,int *param_2)
{
  int *param_2_c = param_2;
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined1 auStack_38 [24];
  
  iVar2 = sub_main_0017F058();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  sub_main_0017E9BC(param_1, param_2);
  if ((7 < (uint)(param_2_c[1] - *param_2_c)) && ((uint)(param_2_c[1] - *param_2_c) < 0x21)) {
    *(undefined4 *)(param_1 + 0x328) = 0;
    uVar5 = param_2_c[1] - *param_2_c;
    if (uVar5 != 0) {
      if (uVar5 < 0x21) {
        *(uint *)(param_1 + 0x328) = uVar5;
        sub_main_00300CDC(param_1 + 0x32c);
      }
      else {
        sub_main_001788F4( 0xE5901000,0x4f,0xe0000019,0);
      }
    }
    piVar7 = *(int **)(param_1 + 800);
    iVar3 = sub_main_00185DB8(auStack_38,param_1 + 0x32c,*(undefined4 *)(param_1 + 0x328));
    uVar4 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc);
    uVar5 = piVar7[9];
    bVar8 = uVar5 <= uVar4;
    if (bVar8) {
      uVar5 = piVar7[10];
    }
    if (bVar8 && uVar4 <= uVar5) {
      sub_main_00300CDC(piVar7 + 3,iVar3);
      (**(code **)(*piVar7 + 0x20))(piVar7);
    }
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_38);
    iVar3 = sub_main_0018BF44();
    if (iVar3 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = (**(code **)(*piVar7 + 0x2c))(piVar7);
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar3 = sub_main_0018BF44();
      iVar6 = *(int *)(iVar3 + 0xe4);
      uVar5 = *(uint *)*param_2_c;
      bVar1 = *(byte *)(*param_2_c + 3);
      iVar3 = sub_main_0018BF44();
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = *(int **)(iVar3 + 0xa0);
      }
      iVar3 = (**(code **)(*piVar7 + 0x2c))(piVar7);
      *(uint *)(*(int *)(iVar3 + 4) + 0x44) = uVar5 & 0xffffff | (uint)bVar1 << 0x18;
      *(undefined4 *)(iVar6 + 8) = 0x10;
      iVar3 = *param_2_c;
      sub_main_00300CDC(iVar6 + 0xc,iVar3 + 4);
    }
  }
  sub_main_0017EA10(iVar2 + 0x58);
  return;
}

