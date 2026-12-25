//! 0x00157DC4 sub_main_00157DC4
#include "types.h"
extern uint *data_0061E0BC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_00616D88;
extern int data_00616D8C;
extern int data_0061E0C0;
extern int data_0066E01A;
extern uint *data_0066E0A4;
extern uint *data_0066E0A8;
extern "C" void sub_main_00157DC4(int param_1,int param_2)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  code *ir_r12;
  
  iVar5 = 0;
  if (0 < param_1) {
    do {
      uVar4 = *(uint *)(param_2 + iVar5 * 4);
      if (uVar4 != 0) {
        puVar2 = (uint *)0x0;
        for (puVar3 = *(uint **)((uVar4 & 0x1f) * 4 + 0x66e024); puVar3 != (uint *)0x0;
            puVar3 = (uint *)puVar3[0x10]) {
          if (uVar4 <= *puVar3) {
            if ((puVar3 != (uint *)0x0) && (*puVar3 == uVar4)) {
              if (data_0066E0A8 == puVar3) {
                data_0066E0A8 = (uint *)0x0;
                data_0066E01A = 0;
              }
              if (data_0066E0A4 == puVar3) {
                data_0061E0C0 = 0;
                data_0061E0BC = (uint *)0x0;
                data_0066E0A4 = (uint *)0x0;
              }
              if (puVar3[1] != 0) {
                ir_r12 = data_00616D88;
              }
              if (puVar3[1] != 0 && ir_r12 != (code *)0x0) {
                (*ir_r12)(0x10000,0x105,*puVar3);
              }
              uVar4 = *(uint *)(param_2 + iVar5 * 4);
              if (uVar4 < data_00616D8C) {
                data_00616D8C = uVar4;
              }
              if (puVar2 == (uint *)0x0) {
                iVar1 = (uVar4 & 0x1f) * 4;
                *(undefined4 *)(iVar1 + 0x66e024) =
                     *(undefined4 *)(*(int *)(iVar1 + 0x66e024) + 0x40);
              }
              else {
                puVar2[0x10] = puVar3[0x10];
              }
              ir_r12 = data_00616D88;
              if (data_00616D88 != (code *)0x0) {
                (*data_00616D88)(0x10000,0x100,0,puVar3);
              }
            }
            break;
          }
          puVar2 = puVar3;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  return;
}

