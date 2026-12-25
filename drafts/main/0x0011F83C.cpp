//! 0x0011F83C sub_main_0011F83C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 sub_main_0012BAFC(...);
extern "C" int sub_main_0011CA10(uint *, int);
extern "C" void sub_main_0011F074(int, int, int);
extern "C" int sub_main_0011EC58(int *, int);
extern "C" undefined4 sub_main_00128E4C(int *, int, int);
extern "C" int *sub_main_00128E98(int, int *, int, int);
extern "C" uint sub_main_0012FC3C(uint *);
extern "C" int sub_main_0012FC50(uint *, int);
extern "C" undefined4 sub_main_0012FC88(uint *, int);
extern "C" void sub_main_00139DA4(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int * data_0011F8A4;
extern "C" uint * sub_main_0011F83C(s32 unused, int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar5_c;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  uint uStack_28;
  
  piVar1 = data_0011F8A4;
  puVar9 = (uint *)*data_0011F8A4;
  if ((uint *)*data_0011F8A4 == (uint *)0x0) {
    uStack_28 = param_4;
    piVar2 = (int *)(**(code **)(*param_1 + 0x34))(param_1);
    iVar3 = _Z12sub_001235A8jPv(0x78,piVar2);
    if (iVar3 == 0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)sub_main_00128E98(iVar3,piVar2,param_2,1);
    }
    uVar4 = (**(code **)(*piVar2 + 0x34))(piVar2);
    sub_main_0011EC58(piVar11,uVar4);
    sub_main_0011CA10(&uStack_28, 0);
    uVar4 = sub_main_0012BAFC(piVar11,0);
    uVar5 = sub_main_0012BAFC(piVar2,uVar4);
    uVar5_c = uVar5;
    sub_main_00128E4C(piVar11,0,uVar5_c);
    uStack_28 = uVar5_c;
    uVar6 = sub_main_0012FC3C(&uStack_28);
    iVar3 = sub_main_0012FC50(&uStack_28,0);
    iVar3 = sub_main_0012BAFC(param_1,iVar3 * uVar6);
    uVar10 = 0;
    *piVar1 = iVar3;
    while (uVar10 < uVar6) {
        iVar7 = sub_main_0012FC50(&uStack_28,uVar10);
        if (iVar7 != 0x24) {
          sub_main_0011F074(0,0, 0);
      }
        uVar4 = sub_main_0012FC88(&uStack_28,uVar10);
        uVar8 = sub_main_0012FC50(&uStack_28,uVar10);
        sub_main_00300CDC(iVar3 + uVar10 * 0x24,uVar4,uVar8);
        uVar10 = uVar10 + 1;
    }
    sub_main_00139DA4(uVar5_c);
    puVar9 = &uStack_28;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
  }
  return puVar9;
}

