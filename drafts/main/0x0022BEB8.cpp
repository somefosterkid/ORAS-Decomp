//@flags: O2
//! 0x0022BEB8 sub_main_0022BEB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006699D4[];
extern u8 data_006699FC[];
extern u8 data_00669A10[];
extern u8 data_0066AB78[];
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(...);
extern "C" byte * sub_main_00184910(...);
extern "C" void sub_main_00253994(...);
extern "C" int sub_main_0028D430(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" undefined4 sub_main_004AABF4(...);
extern "C" int sub_main_0052B818(...);
extern "C" void sub_main_00573D84(...);
extern "C" void sub_main_00578290(...);
template <class P> static inline int ihvc_0x20(P p) { return (**(code **)(*p + 0x20))(p); }
template <class P> static inline int ihvc_0x38(P p) { return (**(code **)(*p + 0x38))(p); }
template <class P> static inline int ihvc_0x4c(P p) { return (**(code **)(*p + 0x4c))(p); }
template <class P, class A0> static inline int ihvc_0x5c(P p, A0 a0) { return (**(code **)(*p + 0x5c))(p, a0); }
extern "C" void sub_main_0022BEB8(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 *param_4, undefined4 *param_5)
{
  undefined4 param_3_c = param_3;
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint auStack_3c [2];
  u8 *iStack_34;
  u8 *iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  pbVar14 = (byte *)0x0;
  pbVar15 = (byte *)0x0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3_c;
  puStack_28 = param_4;
  iVar2 = sub_main_0052B818(param_2,auStack_3c);
  pbVar1 = (byte *)0x0;
  if (iVar2 != 0) {
    uVar10 = 0;
    while( true ) {
      if ((auStack_3c[0] <= uVar10) || (*(char *)(param_2 + 4) != '\0')) goto LAB_0022bea4;
      iVar2 = *(int *)(param_2 + 8);
      iVar4 = *(int *)(param_2 + 0xc);
      if (*(int *)(iVar2 + 0x10) == iVar4) {
        bVar13 = 0;
        *(undefined1 *)(param_2 + 4) = 1;
      }
      else {
        bVar13 = *(byte *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + iVar4);
        *(int *)(param_2 + 0xc) = iVar4 + 1;
      }
      if (*(char *)(param_2 + 4) != '\0') break;
      if (pbVar1 == pbVar15) {
        uVar7 = (int)pbVar1 - (int)pbVar14;
        if (uVar7 < (uint)((int)pbVar15 - (int)pbVar14)) {
          if (pbVar1 != (byte *)0x0) {
            *pbVar1 = pbVar1[-1];
          }
          pbVar9 = pbVar1 + 1;
          pbVar12 = pbVar1 + -1;
          uVar7 = (int)pbVar12 - (int)pbVar1;
          if (0 < (int)uVar7) {
            pbVar8 = pbVar1;
            if ((uVar7 & 1) != 0) {
              pbVar12 = pbVar1 + -2;
              pbVar8 = pbVar1 + -1;
              *pbVar8 = *pbVar12;
            }
            for (iVar2 = (int)uVar7 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
              pbVar8[-1] = pbVar12[-1];
              pbVar12 = pbVar12 + -2;
              pbVar8 = pbVar8 + -2;
              *pbVar8 = *pbVar12;
            }
          }
          *pbVar1 = bVar13;
        }
        else {
          uVar3 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
          if (uVar3 < uVar7 + 0x20) {
            uVar3 = uVar7 + 0x20;
          }
          pbVar12 = (byte *)sub_main_00184910();
          pbVar9 = pbVar12;
          for (pbVar15 = pbVar14; pbVar15 != pbVar1; pbVar15 = pbVar15 + 1) {
            if (pbVar9 != (byte *)0x0) {
              *pbVar9 = *pbVar15;
            }
            pbVar9 = pbVar9 + 1;
          }
          if (pbVar12 + ((int)pbVar1 - (int)pbVar14) != (byte *)0x0) {
            pbVar12[(int)pbVar1 - (int)pbVar14] = bVar13;
          }
          sub_main_00160F18(0);
          pbVar15 = pbVar12 + uVar3;
          pbVar9 = pbVar12 + (int)(pbVar1 + (1 - (int)pbVar14));
          pbVar14 = pbVar12;
        }
      }
      else {
        pbVar9 = pbVar1 + 1;
        if (pbVar1 != (byte *)0x0) {
          *pbVar1 = bVar13;
        }
      }
      uVar10 = uVar10 + 1;
      pbVar1 = pbVar9;
    }
    if (pbVar14 != pbVar1) {
      pbVar1 = pbVar14;
    }
  }
LAB_0022bea4:
  iVar2 = ((int)data_006699D4);
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    piVar5 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar4 * 4);
  }
  iVar2 = *piVar5;
  if (*(char *)(iVar2 + 0x30) == '\0') {
    *(undefined1 *)(iVar2 + 0x30) = 1;
    sub_main_00578290(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28));
  }
  if (*(int *)(param_1 + 0x11c) != *(int *)(param_1 + 0x120)) {
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x11c);
  }
  pbVar15 = *(byte **)(iVar2 + 0x24);
  pbVar12 = *(byte **)(iVar2 + 0x28);
  pbVar9 = pbVar14;
  while (pbVar15 != pbVar12 && pbVar9 != pbVar1) {
    bVar13 = *pbVar15;
    if (*pbVar9 == bVar13) {
      pbVar15 = pbVar15 + 1;
    }
    if (bVar13 < *pbVar9) {
      pbVar8 = *(byte **)(param_1 + 0x120);
      if (pbVar8 == *(byte **)(param_1 + 0x124)) {
        sub_main_00573D84(param_1 + 0x11c,pbVar8,pbVar15);
      }
      else {
        *(byte **)(param_1 + 0x120) = pbVar8 + 1;
        if (pbVar8 != (byte *)0x0) {
          *pbVar8 = *pbVar15;
        }
      }
      pbVar15 = pbVar15 + 1;
    }
    else {
      pbVar9 = pbVar9 + 1;
    }
  }
  for (; pbVar15 != pbVar12; pbVar15 = pbVar15 + 1) {
    pbVar9 = *(byte **)(param_1 + 0x120);
    if (pbVar9 == *(byte **)(param_1 + 0x124)) {
      sub_main_00573D84(param_1 + 0x11c,pbVar9,pbVar15);
    }
    else {
      *(byte **)(param_1 + 0x120) = pbVar9 + 1;
      if (pbVar9 != (byte *)0x0) {
        *pbVar9 = *pbVar15;
      }
    }
  }
  sub_main_00578290(*(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x120));
  for (pbVar15 = pbVar14; pbVar1 != pbVar15; pbVar15 = pbVar15 + 1) {
  }
  for (iVar2 = *(int *)(param_1 + 0x11c); *(int *)(param_1 + 0x120) != iVar2; iVar2 = iVar2 + 1) {
  }
  uVar11 = *puStack_28;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    *(undefined4 *)(data_006699FC + 0xc) = uVar11;
  }
  else {
    *(undefined4 *)(*(int *)(data_006699FC + 8) + iVar2 * 4) = uVar11;
  }
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    *(undefined4 *)(data_00669A10 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(data_00669A10 + 8) + iVar2 * 4) = 0;
  }
  { u8 *sb0 = param_1 + 0x58; sub_main_002AE1D0(*(undefined4 *)(sb0 + 0x28),*param_5);
  uVar11 = sub_main_00171F48();
  sub_main_001712AC(((int)data_0066AB78),4,uVar11);
  iVar2 = sub_main_0028D430();
  if (iVar2 != 1) {
    uVar11 = sub_main_00171F48();
    sub_main_001712AC(((int)data_0066AB78),4,uVar11);
    iVar2 = sub_main_0028D430();
    if (iVar2 != 2) goto code_r0x00160f9c;
  }
  uVar11 = sub_main_004AABF4(*(int *)(sb0 + 0x28) + 8);
  uVar6 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar6);
  sub_main_00253994(*(undefined4 *)(iVar2 + 0x18),uVar11);
  ihvc_0x38(*(int **)(sb0 + 0x28));
code_r0x00160f9c:
  uVar11 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar11);
  iVar2 = *(int *)(iVar2 + 0x1c);
  uVar11 = *(undefined4 *)(sb0 + 0x28);
  *(undefined4 *)(iVar2 + 0x58) = *param_5;
  *(undefined4 *)(iVar2 + 0x5c) = uVar11;
  *(char *)(sb0 + 0x2D) = (char)uStack_2c; }
  if (pbVar14 == (byte *)0x0) {
    return;
  }
  pbVar1 = pbVar14 + -8;
  if (*(code **)pbVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00160fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)pbVar1)();
    return;
  }
  if (pbVar1 == (byte *)0x0) {
    return;
  }
  piVar5 = (int *)sub_main_0012BCA4(*(undefined4 *)(pbVar14 + -0x28));
  iVar2 = ihvc_0x20(piVar5);
  if (iVar2 != *(int *)(pbVar14 + -0x28)) {
    piVar5 = (int *)sub_main_0012BCA4();
    ihvc_0x5c(piVar5, (int)pbVar1 - (uint)*(ushort *)(pbVar14 + -0x24));
                    /* WARNING: Could not recover jumptable at 0x00302174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x4c(piVar5);
    return;
  }
  ihvc_0x4c(piVar5);
                    /* WARNING: Could not recover jumptable at 0x003021a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ihvc_0x5c(piVar5, (int)pbVar1 - (uint)*(ushort *)(pbVar14 + -0x24));
  return;
}

