//! 0x002B31A0 sub_main_002B31A0
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" int * _Z12sub_00184910j(...);
extern "C" short * _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" short *sub_main_001003CC(int, int);
extern "C" int sub_main_0017F3C8(Unk_main_vtable_005DA894 *);
extern "C" void sub_main_0030182C(void *);
extern "C" int sub_main_001003E8(...);
extern "C" int * sub_main_00184910(...);
extern int data_0018BF40;
extern u8 data_005DA894[];
extern "C" short * sub_main_002B31A0(Unk_main_vtable_005DA894 *param_1,u8 *param_2,u8 *param_3)
{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  undefined4 uVar9;
  short *psVar10;
  bool bVar11;
  
  if ((*(int *)(param_2 + 4) == 0) || (iVar3 = _Z11Unk_WStrLenPKt(), iVar3 == 0)) {
    psVar10 = (short *)_ZN24Unk_main_vtable_005DA894C1ERKS_(param_1,param_3);
    return psVar10;
  }
  if ((*(int *)(param_3 + 4) != 0) && (iVar4 = _Z11Unk_WStrLenPKt(), iVar4 != 0)) {
    uVar9 = *(undefined4 *)(param_2 + 4);
    psVar10 = *(short **)(param_3 + 4);
    iVar5 = sub_main_0017F3C8(param_1);
    iVar6 = *(int *)(iVar5 + 4);
    iVar4 = iVar3 + iVar4 + 1;
    bVar11 = iVar6 == 0;
    if (!bVar11) {
      iVar6 = iVar6 + -4;
      bVar11 = iVar6 == 0;
    }
    if (!bVar11) {
      if (!(*(code **)(iVar6 + -8) == (code *)0x0)) {
        (**(code **)(iVar6 + -8))();
      }
      else {
        sub_main_0030182C(0);
      }
    }
    piVar7 = (int *)_Z12sub_00184910j(iVar4 * 2 + 4);
    *piVar7 = iVar4;
    *(int **)(iVar5 + 4) = piVar7 + 1;
    *(undefined2 *)(piVar7 + 1) = 0;
    iVar5 = *(int *)(iVar5 + 4);
    sub_main_001003CC(iVar4,uVar9);
    psVar8 = (short *)(iVar4 + iVar3 * 2);
    psVar2 = psVar8;
    do {
      sVar1 = *psVar10;
      psVar10 = psVar10 + 1;
      *psVar2 = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    return psVar8;
  }
  psVar10 = (short *)_ZN24Unk_main_vtable_005DA894C1ERKS_(param_1,param_2);
  return psVar10;
}

