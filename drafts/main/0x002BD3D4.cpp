//! 0x002BD3D4 sub_main_002BD3D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_main_002BB230(undefined4 param_1, s32);
extern "C" undefined4 sub_main_002BD1D4(int param_1, uint param_2, uint param_3, s32);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" undefined4 sub_main_002BD3D4(s32 unused, int param_1, uint param_2, uint param_3)
{
  uint param_3_c = param_3;
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  char acStack_41 [17];
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3_c;
  lVar10 = sub_main_002BB230(param_2, 0);
  if (lVar10 == 0) {
    return 0;
  }
  iVar7 = param_1 + 0x160;
  sub_main_002C25B4(iVar7);
  uVar1 = 0;
  do {
    iVar5 = param_1 + uVar1 * 0x18;
    if ((*(int *)(iVar5 + 0x48) != 0 || *(int *)(iVar5 + 0x4c) != 0) &&
       (lVar10 == *(longlong *)(iVar5 + 0x48))) {
      *(short *)(param_1 + uVar1 * 0x18 + 0x40) = (short)param_2;
      *(undefined1 *)(iVar5 + 0x3c) = 2;
      uVar2 = sub_main_002BD1D4(param_1,*(undefined2 *)(iVar5 + 0x40),*(undefined2 *)(iVar5 + 0x42), 0)
      ;
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
      sub_main_002C2640(iVar7);
      return uVar2;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xc);
  iVar5 = param_1 + 0x160;
  acStack_41[1] = '\0';
  acStack_41[2] = '\0';
  acStack_41[3] = '\0';
  acStack_41[4] = '\0';
  acStack_41[5] = '\0';
  acStack_41[6] = '\0';
  acStack_41[7] = '\0';
  acStack_41[8] = '\0';
  acStack_41[9] = '\0';
  acStack_41[10] = '\0';
  acStack_41[0xb] = '\0';
  acStack_41[0xc] = '\0';
  sub_main_002C25B4(iVar5);
  iVar9 = 0xc;
  pcVar3 = (char *)(param_1 + 0x3c);
  piVar4 = (int *)(param_1 + 0x48);
  puVar6 = (ushort *)(param_1 + 0x42);
  do {
    if ((*pcVar3 != '\0') || (piVar4[1] != 0 || *piVar4 != 0)) {
      acStack_41[*puVar6] = '\x01';
    }
    iVar9 = iVar9 + -1;
    pcVar3 = pcVar3 + 0x18;
    piVar4 = piVar4 + 6;
    puVar6 = puVar6 + 0xc;
  } while (iVar9 != 0);
  uVar1 = 0;
  do {
    if (acStack_41[uVar1 + 1] == '\0') {
      uVar8 = uVar1 + 1;
      sub_main_002C2640(iVar5);
      if ((uVar8 != 0) && (uVar8 <= uStack_28)) {
        iVar5 = param_1 + uVar1 * 0x18;
        *(longlong *)(iVar5 + 0x48) = lVar10;
        *(short *)(iVar5 + 0x40) = (short)param_2;
        *(short *)(iVar5 + 0x42) = (short)uVar8;
        *(undefined1 *)(iVar5 + 0x3c) = 2;
        uVar2 = sub_main_002BD1D4(param_1,param_2 & 0xffff,uVar8, 0);
        *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
        sub_main_002C2640(iVar7);
        return uVar2;
      }
      { sub_main_002C2640(iVar7); return 0; }
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xc);
  sub_main_002C2640(iVar5);
  sub_main_002C2640(iVar7);
  return 0;
}

