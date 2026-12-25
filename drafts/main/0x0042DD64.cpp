//@flags: fpregO2
//! 0x0042DD64 sub_main_0042DD64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00169A20(int *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5);
extern "C" void sub_main_00169B10(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4, int param_5,int param_6,undefined1 param_7);
//! 0x0042DD64 sub_main_0042DD64
extern "C" undefined4 sub_main_0042DD64(int param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  int param_1_c = param_1;
  int iVar2;
  iVar2 = *(int *)(param_1_c + 0x52b0);
  
  int *piVar3;
  int aiStack_1c [2];
  
  iVar2 = *(int *)(param_1 + 0x52b0);
  if (iVar2 == 0) {
    uVar1 = 0;
  
  return uVar1;
} else {
    aiStack_1c[0] = param_1_c + 0x5140;
    int k12 = 2;
    sub_main_00169B10(aiStack_1c,*(undefined1 *)(iVar2 + 0x22),*(undefined1 *)(iVar2 + 0x2c),
                      *(undefined1 *)(iVar2 + 0x2d),*(undefined4 *)(iVar2 + 8),
                      *(undefined4 *)(iVar2 + 0xc),k12);
    sub_main_00169A20(aiStack_1c,0,2,param_2,param_3);
    *(undefined4 *)(param_1 + 0x52bc) = 0;
    piVar3 = *(int **)(param_1 + 0x52b8);
    uVar1 = 1;
    if (piVar3 != (int *)0x0) {
      int * piVar3_t63 = piVar3;
      int * piVar3_t32 = piVar3_t63;
      uVar1 = (**(code **)(*piVar3_t32 + 8))(piVar3_t32,param_1_c + 0x5140,0xb8);
    }
  
  return uVar1;
}}

