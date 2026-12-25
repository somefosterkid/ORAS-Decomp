//! DllField:0x000B4B54 sub_DllField_000B4B54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000188(...);
extern "C" int sub_DllField_00000190(...);
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_000005F8(...);
extern "C" int sub_DllField_00000608(...);
extern "C" undefined4 sub_DllField_000050C0(...);
extern "C" int sub_DllField_000050C8(...);
extern "C" int sub_DllField_000050D0(...);
extern "C" int sub_DllField_000050D8(...);
extern "C" int sub_DllField_000050E0(...);
extern int data_000B4CE0;
extern "C" void sub_DllField_000B4B54(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar1 = sub_DllField_000050C0();
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    uVar7 = 0;
    uVar8 = uVar7;
    do {
      iVar2 = *(int *)(param_1 + uVar7 * 4 + 0x10);
      if (*(char *)(iVar2 + 0x10) == '\x01') {
        uVar8 = 1;
        sub_DllField_000050D8(iVar2,4);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x1e);
    if (uVar8 == 0) break;
    sub_DllField_000050E0(uVar1,0x32,0);
  }
  uVar8 = 0;
  do {
    iVar2 = param_1 + uVar8 * 4;
    if (*(int *)(iVar2 + 0x10) != 0) {
      sub_DllField_000050C8(iVar2);
      if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x10) + 4))(*(int **)(iVar2 + 0x10));
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    if (*(int *)(iVar2 + 0x88) != 0) {
      sub_DllField_00000530();
      *(undefined4 *)(iVar2 + 0x88) = 0;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x1e);
  piVar4 = *(int **)(param_1 + 8);
  iVar2 = *piVar4;
  iVar5 = piVar4[1];
  if (iVar2 != iVar5) {
    if (0 < iVar5 - iVar2 >> 3) {
      { iVar3 = iVar5 - iVar2 >> 4; for (;;) { if (iVar3 == 0) break; 
        iVar3 = iVar3 + -1; } }
    }
    piVar4[1] = iVar5 - (iVar5 - iVar2 & 0xfffffff8U);
  }
  iVar2 = data_000B4CE0;
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  puVar9 = (undefined4 *)puVar11[1];
  puVar10 = (undefined4 *)*puVar11;
  puVar6 = puVar10;
  if (puVar10 != puVar9) {
    do {
      (**(code **)*puVar6)(puVar6);
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != puVar9);
    iVar2 = (int)((longlong)((int)puVar9 - (int)puVar10) * (longlong)iVar2 +
                  ((ulonglong)(uint)((int)puVar9 - (int)puVar10) << 0x20) >> 0x20);
    puVar11[1] = puVar11[1] + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * -0x38;
  }
  if ((piVar4 = *(int **)(param_1 + 8)) != (int *)0x0) {
    iVar2 = piVar4[1] - *piVar4;
    if (0 < iVar2 >> 3) {
      { iVar2 = iVar2 >> 4; for (;;) { if (iVar2 == 0) break; 
        iVar2 = iVar2 + -1; } }
    }
    sub_DllField_00000188(*piVar4);
    sub_DllField_00000190(piVar4);
  }
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 != (int *)0x0) {
    puVar9 = (undefined4 *)piVar4[1];
    { puVar6 = (undefined4 *)*piVar4; for (;;) { if (puVar6 == puVar9) break; 
      (**(code **)*puVar6)(puVar6);
      puVar6 = puVar6 + 0xe; } }
    sub_DllField_00000188(*piVar4);
    sub_DllField_00000190(piVar4);
  }
  s32 afret0 = sub_DllField_000050C0();
  sub_DllField_000050D0(afret0);
  sub_DllField_000005F8();
  iVar2 = sub_DllField_00000608();
  *(undefined4 *)(iVar2 + 0x8200) = 0;
  return;
}

