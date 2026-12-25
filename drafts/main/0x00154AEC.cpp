//@flags: O2
//! 0x00154AEC sub_main_00154AEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00616D84[];
extern u8 data_0061E0C8[];
extern "C" void sub_main_00154AEC(undefined4 param_1)
{
  int iVar1;
  u8 *iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (!((code *)*data_00616D84 == (code *)0x0)) {
    puVar5 = (undefined4 *)(*(code *)*data_00616D84)(0x10000,0x100,0,0x1c);
  } else {
    puVar5 = (undefined4 *)0x0;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  iVar2 = data_0061E0C8;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[3] = param_1;
  puVar5[6] = 0;
  uVar3 = *(uint *)(iVar2 + 4);
  iVar6 = *(int *)(iVar2 + 8);
  do {
    piVar4 = (int *)(iVar6 + (uVar3 & 0x1ff) * 4 + 0x808);
    iVar7 = *piVar4;
    if (iVar7 == 0) {
      puVar5[2] = uVar3;
      *(undefined4 **)(iVar6 + (uVar3 & 0x1ff) * 4 + 0x808) = puVar5;
LAB_00154bb8:
      *(uint *)(iVar2 + 4) = uVar3 + 1;
      return;
    }
    if (*(uint *)(iVar7 + 8) != uVar3) {
      if (uVar3 < *(uint *)(iVar7 + 8)) {
        puVar5[2] = uVar3;
        puVar5[6] = *(undefined4 *)(iVar6 + (uVar3 & 0x1ff) * 4 + 0x808);
        *piVar4 = (int)puVar5;
        goto LAB_00154bb8;
      }
      iVar1 = *(int *)(iVar7 + 0x18);
      while( true ) {
        if (iVar1 == 0) {
          *(undefined4 **)(iVar7 + 0x18) = puVar5;
          puVar5[2] = uVar3;
          puVar5[6] = 0;
          goto LAB_00154bb8;
        }
        if (*(uint *)(iVar1 + 8) == uVar3) break;
        if (uVar3 < *(uint *)(iVar1 + 8)) {
          puVar5[2] = uVar3;
          *(undefined4 **)(iVar7 + 0x18) = puVar5;
          puVar5[6] = iVar1;
          goto LAB_00154bb8;
        }
        iVar7 = iVar1;
        iVar1 = *(int *)(iVar1 + 0x18);
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

