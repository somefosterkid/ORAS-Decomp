//@flags: O2
//! 0x00154CFC sub_main_00154CFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00616D84[];
extern int data_00616DA4[];
extern "C" void sub_main_00154CFC(int param_1,int param_2)
{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  
  piVar3 = data_00616DA4;
  puVar2 = data_00616D84;
  iVar7 = 0;
  if (0 < param_1) {
    do {
      if ((code *)*puVar2 == (code *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        puVar4 = (uint *)(*(code *)*puVar2)(0x10000,0x100,0,0x10);
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      uVar5 = piVar3[1];
      iVar6 = *piVar3;
      while (puVar8 = *(uint **)(iVar6 + (uVar5 & 0x1ff) * 4), puVar8 != (uint *)0x0) {
        if (*puVar8 != uVar5) {
          if (uVar5 < *puVar8) {
            *(uint *)(param_2 + iVar7 * 4) = uVar5;
            *puVar4 = uVar5;
            puVar4[3] = *(uint *)(iVar6 + (uVar5 & 0x1ff) * 4);
            goto LAB_00154d5c;
          }
          puVar1 = (uint *)puVar8[3];
          while( true ) {
            if (puVar1 == (uint *)0x0) {
              puVar8[3] = (uint)puVar4;
              *puVar4 = uVar5;
              puVar4[3] = 0;
              *(uint *)(param_2 + iVar7 * 4) = uVar5;
              goto LAB_00154dcc;
            }
            if (*puVar1 == uVar5) break;
            if (uVar5 < *puVar1) {
              *(uint *)(param_2 + iVar7 * 4) = uVar5;
              *puVar4 = uVar5;
              puVar8[3] = (uint)puVar4;
              puVar4[3] = (uint)puVar1;
              goto LAB_00154dcc;
            }
            puVar8 = puVar1;
            puVar1 = (uint *)puVar1[3];
          }
        }
        uVar5 = uVar5 + 1;
      }
      *(uint *)(param_2 + iVar7 * 4) = uVar5;
      *puVar4 = uVar5;
      puVar4[3] = 0;
LAB_00154d5c:
      *(uint **)(iVar6 + (uVar5 & 0x1ff) * 4) = puVar4;
LAB_00154dcc:
      piVar3[1] = uVar5 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  return;
}

