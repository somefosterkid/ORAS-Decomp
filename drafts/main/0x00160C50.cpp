//! 0x00160C50 sub_main_00160C50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_0012BCA4j(...);
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(void);
extern "C" void sub_main_00163D0C(u8 *);
extern "C" void sub_main_001733E4(u8 *, undefined1 *, int);
extern "C" void sub_main_00160C50(undefined1 *param_1,u8 *param_2)
{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  
  puVar11 = (undefined1 *)0x0;
  puVar13 = param_1 + 0x98;
  puVar7 = (undefined1 *)0x0;
  uVar12 = 0;
  puVar10 = (undefined1 *)0x0;
  do {
    uVar1 = *param_1;
    if (puVar10 != puVar7) {
      puVar9 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = uVar1;
      }
    
    uVar12 = uVar12 + 1;
    param_1 = param_1 + 1;
    puVar10 = puVar9;
  } else {
      uVar2 = (int)puVar10 - (int)puVar11;
      if (!(uVar2 < (uint)((int)puVar7 - (int)puVar11))) {
        puVar7 = (undefined1 *)(uVar2 + (uVar2 >> 1) + (uVar2 >> 3));
        if (puVar7 < (undefined1 *)(uVar2 + 0x20)) {
          puVar7 = (undefined1 *)(uVar2 + 0x20);
        }
        puVar3 = puVar7;
        _Z12sub_00184910j();
        puVar8 = puVar3;
        for (puVar9 = puVar11; puVar9 != puVar10; puVar9 = puVar9 + 1) {
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = *puVar9;
          }
          puVar8 = puVar8 + 1;
        }
        if (puVar3 + ((int)puVar10 - (int)puVar11) != (undefined1 *)0x0) {
          puVar3[(int)puVar10 - (int)puVar11] = uVar1;
        }
        sub_main_00160F18();
        puVar7 = puVar3 + (int)puVar7;
        puVar9 = puVar3 + (int)(puVar10 + (1 - (int)puVar11));
        puVar11 = puVar3;
      
    
    uVar12 = uVar12 + 1;
    param_1 = param_1 + 1;
    puVar10 = puVar9;
  } else {
        puVar8 = puVar10 + -1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = puVar10[-1];
        }
        puVar9 = puVar10 + 1;
        uVar2 = (int)puVar8 - (int)puVar10;
        if (0 < (int)uVar2) {
          puVar3 = puVar10;
          if ((uVar2 & 1) != 0) {
            puVar8 = puVar10 + -2;
            puVar3 = puVar10 + -1;
            *puVar3 = *puVar8;
          }
          for (iVar6 = (int)uVar2 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar3[-1] = puVar8[-1];
            puVar8 = puVar8 + -2;
            puVar3 = puVar3 + -2;
            *puVar3 = *puVar8;
          }
        }
        *puVar10 = uVar1;
      
    
    uVar12 = uVar12 + 1;
    param_1 = param_1 + 1;
    puVar10 = puVar9;
  }}} while (uVar12 < 0x98);
  uVar12 = 0;
  do {
    uVar1 = *puVar13;
    if (puVar9 != puVar7) {
      puVar10 = puVar9 + 1;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = uVar1;
      }
    
    uVar12 = uVar12 + 1;
    puVar13 = puVar13 + 1;
    puVar9 = puVar10;
  } else {
      uVar2 = (int)puVar9 - (int)puVar11;
      if (!(uVar2 < (uint)((int)puVar7 - (int)puVar11))) {
        puVar7 = (undefined1 *)(uVar2 + (uVar2 >> 1) + (uVar2 >> 3));
        if (puVar7 < (undefined1 *)(uVar2 + 0x20)) {
          puVar7 = (undefined1 *)(uVar2 + 0x20);
        }
        puVar3 = puVar7;
        _Z12sub_00184910j();
        puVar8 = puVar3;
        for (puVar10 = puVar11; puVar10 != puVar9; puVar10 = puVar10 + 1) {
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = *puVar10;
          }
          puVar8 = puVar8 + 1;
        }
        if (puVar3 + ((int)puVar9 - (int)puVar11) != (undefined1 *)0x0) {
          puVar3[(int)puVar9 - (int)puVar11] = uVar1;
        }
        sub_main_00160F18();
        puVar7 = puVar3 + (int)puVar7;
        puVar10 = puVar3 + (int)(puVar9 + (1 - (int)puVar11));
        puVar11 = puVar3;
      
    
    uVar12 = uVar12 + 1;
    puVar13 = puVar13 + 1;
    puVar9 = puVar10;
  } else {
        puVar8 = puVar9 + -1;
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = puVar9[-1];
        }
        puVar10 = puVar9 + 1;
        uVar2 = (int)puVar8 - (int)puVar9;
        if (0 < (int)uVar2) {
          puVar3 = puVar9;
          if ((uVar2 & 1) != 0) {
            puVar8 = puVar9 + -2;
            puVar3 = puVar9 + -1;
            *puVar3 = *puVar8;
          }
          for (iVar6 = (int)uVar2 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar3[-1] = puVar8[-1];
            puVar8 = puVar8 + -2;
            puVar3 = puVar3 + -2;
            *puVar3 = *puVar8;
          }
        }
        *puVar9 = uVar1;
      
    
    uVar12 = uVar12 + 1;
    puVar13 = puVar13 + 1;
    puVar9 = puVar10;
  }}} while (uVar12 < 0x28);
  sub_main_00163D0C(param_2 + 8);
  sub_main_001733E4(param_2 + 8,puVar11,(int)puVar10 - (int)puVar11);
  if (puVar11 == (undefined1 *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)(puVar11 + -8);
  if ((code *)*puVar4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00160fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)();
    return;
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar5 = (int *)_Z12sub_0012BCA4j(*(undefined4 *)(puVar11 + -0x28));
    iVar6 = (**(code **)(*piVar5 + 0x20))(piVar5);
    if (iVar6 == *(int *)(puVar11 + -0x28)) {
      (**(code **)(*piVar5 + 0x4c))(piVar5);
                    /* WARNING: Could not recover jumptable at 0x003021a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x5c))(piVar5,(int)puVar4 - (uint)*(ushort *)(puVar11 + -0x24));
      return;
    }
    piVar5 = (int *)_Z12sub_0012BCA4j();
    (**(code **)(*piVar5 + 0x5c))(piVar5,(int)puVar4 - (uint)*(ushort *)(puVar11 + -0x24));
                    /* WARNING: Could not recover jumptable at 0x00302174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar5 + 0x4c))(piVar5);
    return;
  }
  return;
}

