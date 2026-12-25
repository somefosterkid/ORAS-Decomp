//! 0x002CB2DC sub_main_002CB2DC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" uint sub_main_0011A198(undefined4 *);
extern "C" int sub_main_0011A1CC(undefined4 *);
extern "C" ulonglong sub_main_00125918(int);
extern "C" void sub_main_00160294(u8 *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(int, int, int, int);
extern "C" void sub_main_002C8510(u8 *);
extern "C" uint sub_main_002C94A0(int, int *);
extern "C" uint sub_main_002CAD0C(int, int *);
extern "C" uint sub_main_002CB2DC(u8 *param_1,uint *param_2)
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int xo_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar7 = *param_2;
  uVar8 = param_2[1];
  uStack_34 = 1;
  do {
    uVar5 = uStack_34;
    armintr_svc40();
    iStack_38 = 0;
    sub_main_00160294(param_1 + 8);
    if (*(char *)(param_1 + 4) == '\0') {
      uVar3 = ((uint)0xC960F84D);
      if (*(int *)(param_1 + 0x14) == 0) {
        iStack_30 = 0;
        iVar2 = sub_main_0011A1CC(&uStack_2c);
        if (iVar2 < 0) {
          uVar3 = sub_main_0011A198(&uStack_28);
          if ((int)uVar3 < 0) goto LAB_002cb1c4;
          uVar3 = sub_main_002CAD0C(uStack_28,&iStack_30);
        }
        else {
          uVar3 = sub_main_002C94A0(uStack_2c,&iStack_30);
        }
        if (-1 < (int)uVar3) {
          iStack_38 = iStack_30;
          *(int **)(param_1 + 0x14) = &iStack_38;
        }
      }
    }
    else {
      sub_main_002C8510(param_1 + 0x1c);
      uVar3 = ((uint)0xD840F82A);
    }
LAB_002cb1c4:
    sub_main_0016035C(param_1 + 8);
    iVar2 = iStack_38;
    if ((int)uVar3 < 0) {
joined_r0x002cb1e4:
      if (iStack_38 == 0) {
        return uVar3;
      }
      armintr_svc35();
      return uVar3;
    }
    armintr_svc36();
    if (-(iStack_38 >> 0x1f) != 0) {
      sub_main_0016037C(iStack_38,-(iStack_38 >> 0x1f),uVar7,uVar8);
    }
    bVar9 = ((bool)0xFF800000) == iVar2 * 0x400000;
    sub_main_00160294(param_1 + 8);
    uVar3 = ((uint)0xC960F84D);
    if (((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(int **)(param_1 + 0x14) == &iStack_38)) &&
       (*(undefined4 *)(param_1 + 0x14) = 0, uVar3 = 0, *(char *)(param_1 + 4) != '\0')) {
      sub_main_002C8510(param_1 + 0x1c);
      uVar3 = ((uint)0xD840F82A);
    }
    sub_main_0016035C(param_1 + 8);
    uVar4 = uVar3 & 0x80000000;
    if ((int)uVar4 < 0) goto joined_r0x002cb1e4;
    armintr_svc40();
    uVar6 = uVar4 - uVar5;
    uVar5 = xo_r1 - ((int)param_2 + (uint)(uVar4 < uVar5));
    lVar1 = (ulonglong)uVar6 * 3 +
            ((ulonglong)
             (((int)uVar5 >> 0x1f) * ((u32)0xBAD34AEE) +
             (int)((ulonglong)((u32)0xBAD34AEE) * (ulonglong)uVar5 >> 0x20)) << 0x20 |
            (ulonglong)((u32)0xBAD34AEE) * (ulonglong)uVar5 & 0xffffffff) +
            ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)((u32)0xBAD34AEE) * (ulonglong)uVar6 >> 0x20)));
    uVar5 = (uint)lVar1;
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar10 = uVar7 < uVar5;
    uVar7 = uVar7 - uVar5;
    uVar8 = uVar8 - (uVar4 + bVar10);
    if (bVar9) {
      uVar11 = (ulonglong)uVar3;
      if ((int)-(uVar8 + (uVar7 != 0)) < 0 ==
          (SBORROW4(0,uVar8) != SBORROW4(-uVar8,(uint)(uVar7 != 0)))) {
        uVar11 = sub_main_00125918(0x29);
        uStack_34 = 0;
      }
    }
    else {
      uVar11 = (ulonglong)uVar4 << 0x20;
      uStack_34 = 0;
    }
    param_2 = (uint *)(uVar11 >> 0x20);
    if (iStack_38 != 0) {
      armintr_svc35();
    }
    if (uStack_34 == 0) {
      return (uint)uVar11;
    }
  } while( true );
}

