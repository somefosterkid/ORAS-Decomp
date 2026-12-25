//@flags: O1
//! 0x001549D4 sub_main_001549D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern u32 data_00616D84[];
extern uint data_0061E0C8[];
extern undefined4 data_00154AE4;
extern "C" void sub_main_001549D4(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar2 = data_00154AE4;
  if ((code *)*data_00616D84 == (code *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)(*(code *)*data_00616D84)(0x10000,0x100,0,&data_00154AE4);
  }
  sub_main_003016E0(puVar7,uVar2);
  puVar3 = data_0061E0C8;
  uVar4 = *data_0061E0C8;
  uVar8 = data_0061E0C8[2];
  do {
    iVar5 = uVar8 + (uVar4 & 0x1ff) * 4;
    puVar6 = *(undefined4 **)(iVar5 + 8);
    if (puVar6 == (undefined4 *)0x0) {
      puVar7[1] = uVar4;
      *puVar7 = 0;
      iVar5 = uVar8 + (uVar4 & 0x1ff) * 4;
LAB_00154a2c:
      *(undefined4 **)(iVar5 + 8) = puVar7;
      *puVar3 = uVar4 + 1;
      return;
    }
    if (puVar6[1] != uVar4) {
      if (uVar4 < (uint)puVar6[1]) {
        puVar7[1] = uVar4;
        *puVar7 = *(undefined4 *)(uVar8 + (uVar4 & 0x1ff) * 4 + 8);
        goto LAB_00154a2c;
      }
      puVar1 = (undefined4 *)*puVar6;
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) {
          *(undefined4 * *)puVar6 = puVar7;
          puVar7[1] = uVar4;
          *puVar7 = 0;
          { *puVar3 = uVar4 + 1; return; }
        }
        if (puVar1[1] == uVar4) break;
        if (uVar4 < (uint)puVar1[1]) {
          puVar7[1] = uVar4;
          *(undefined4 * *)puVar6 = puVar7;
          *(undefined4 * *)puVar7 = puVar1;
          { *puVar3 = uVar4 + 1; return; }
        }
        puVar6 = puVar1;
        puVar1 = (undefined4 *)*puVar1;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

