//@flags: fpreg
//! 0x001582D0 sub_main_001582D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00616D84[];
extern u8 data_0066E008[];
extern "C" void sub_main_001582D0(int param_1,int param_2)
{
  int iVar2;
  undefined4 *puVar3;
  int iVar8;
  
  puVar3 = data_00616D84;
  iVar2 = ((int)data_0066E008);
  iVar8 = 0;
  if (0 < param_1) {
    do {
      uint uVar7;
      int iVar5;
      uint *puVar4;
      puVar4 = (uint *)0x0;
      if ((code *)*puVar3 != (code *)0x0) {
        puVar4 = (uint *)(*(code *)*puVar3)(0x10000,0x100,0,0x1c);
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      uVar7 = puVar3[3];
      while( true ) {
        uint *puVar6;
        iVar5 = iVar2 + (uVar7 & 0x1f) * 4;
        puVar6 = *(uint **)(iVar5 + 0xa4);
        if (puVar6 == (uint *)0x0) break;
        if (*puVar6 != uVar7) {
          uint *puVar1;
          if (uVar7 < *puVar6) {
            *(uint *)(param_2 + iVar8 * 4) = uVar7;
            *puVar4 = uVar7;
            puVar4[6] = *(uint *)(iVar2 + (uVar7 & 0x1f) * 4 + 0xa4);
            goto LAB_00158338;
          }
          puVar1 = (uint *)puVar6[6];
          while( true ) {
            if (puVar1 == (uint *)0x0) {
              puVar6[6] = (uint)puVar4;
              *puVar4 = uVar7;
              puVar4[6] = 0;
              *(uint *)(param_2 + iVar8 * 4) = uVar7;
              goto LAB_001583a8;
            }
            if (*puVar1 == uVar7) break;
            if (uVar7 < *puVar1) {
              *(uint *)(param_2 + iVar8 * 4) = uVar7;
              *puVar4 = uVar7;
              puVar6[6] = (uint)puVar4;
              puVar4[6] = (uint)puVar1;
              goto LAB_001583a8;
            }
            puVar6 = puVar1;
            puVar1 = (uint *)puVar1[6];
          }
        }
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_2 + iVar8 * 4) = uVar7;
      *puVar4 = uVar7;
      iVar5 = iVar2 + (uVar7 & 0x1f) * 4;
      puVar4[6] = 0;
LAB_00158338:
      *(uint **)(iVar5 + 0xa4) = puVar4;
LAB_001583a8:
      iVar8 = iVar8 + 1;
      puVar3[3] = uVar7 + 1;
    } while (iVar8 < param_1);
  }
  return;
}

