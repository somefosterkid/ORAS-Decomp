//! 0x0015819C sub_main_0015819C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" void sub_main_0015819C(int param_1,int param_2)
{
  int param_1_c = param_1;
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  
  puVar3 = ((undefined4 *)0x1AFFFFF2U);
  iVar2 = ((int)0xE3520000);
  iVar8 = 0;
  if (0 < param_1_c) {
    do {
      if ((code *)*puVar3 == (code *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = (uint *)(*(code *)*puVar3)(0x10000,0x100,0,0x44);
      }
      sub_main_003016E0(puVar7,0x44);
      puVar7[0xb] = 0x300;
      uVar4 = puVar3[2];
      while( true ) {
        iVar5 = iVar2 + (uVar4 & 0x1f) * 4;
        puVar6 = *(uint **)(iVar5 + 0x1c);
        if (puVar6 == (uint *)0x0) break;
        if (*puVar6 != uVar4) {
          if (uVar4 < *puVar6) {
            *(uint *)(param_2 + iVar8 * 4) = uVar4;
            *puVar7 = uVar4;
            puVar7[0x10] = *(uint *)(iVar2 + (uVar4 & 0x1f) * 4 + 0x1c);
            goto LAB_00158200;
          }
          puVar1 = (uint *)puVar6[0x10];
          while( true ) {
            if (puVar1 == (uint *)0x0) {
              puVar6[0x10] = (uint)puVar7;
              *puVar7 = uVar4;
              puVar7[0x10] = 0;
              *(uint *)(param_2 + iVar8 * 4) = uVar4;
              goto LAB_00158270;
            }
            if (*puVar1 == uVar4) break;
            if (uVar4 < *puVar1) {
              *(uint *)(param_2 + iVar8 * 4) = uVar4;
              *puVar7 = uVar4;
              puVar6[0x10] = (uint)puVar7;
              puVar7[0x10] = (uint)puVar1;
              goto LAB_00158270;
            }
            puVar6 = puVar1;
            puVar1 = (uint *)puVar1[0x10];
          }
        }
        uVar4 = uVar4 + 1;
      }
      *(uint *)(param_2 + iVar8 * 4) = uVar4;
      *puVar7 = uVar4;
      iVar5 = iVar2 + (uVar4 & 0x1f) * 4;
      puVar7[0x10] = 0;
LAB_00158200:
      *(uint **)(iVar5 + 0x1c) = puVar7;
LAB_00158270:
      iVar8 = iVar8 + 1;
      puVar3[2] = uVar4 + 1;
    } while (iVar8 < param_1_c);
  }
  return;
}

