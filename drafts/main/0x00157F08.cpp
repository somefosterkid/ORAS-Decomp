//! 0x00157F08 sub_main_00157F08
#include "types.h"
extern code *data_00616D84;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_00616D88;
extern int data_0066E12C;
extern "C" void sub_main_00157F08(int param_1,int param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *ir_r12;
  
  puVar2 = *(undefined4 **)(data_0066E12C * 4 + 0x66e130);
  if (param_1 != 0x8057) {
    if (param_1 < 0x8057) {
      if (param_1 == 0x8051) {
        iVar3 = 3;
        goto LAB_00157f40;
      }
      if (param_1 != 0x8056) {
        return;
      }
    }
    else {
      if (param_1 == 0x8058) {
        iVar3 = 4;
        goto LAB_00157f40;
      }
      if (param_1 != 0x8d62) {
        return;
      }
    }
  }
  iVar3 = 2;
LAB_00157f40:
  if ((param_4 == 0x10000 || param_4 == 0x20000) || param_4 == 0x30000) {
    if (puVar2[1] != 0) {
      ir_r12 = data_00616D88;
    }
    if (puVar2[1] != 0 && ir_r12 != (code *)0x0) {
      (*ir_r12)(puVar2[5],0x104,*puVar2);
    }
    if (data_00616D84 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*data_00616D84)(param_4,0x104,*puVar2,iVar3 * param_2 * param_3);
    }
    puVar2[5] = param_4;
    puVar2[1] = uVar1;
    puVar2[2] = param_1;
    puVar2[3] = param_2;
    puVar2[4] = param_3;
  }
  return;
}

