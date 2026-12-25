//! 0x0011C65C sub_main_0011C65C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern u32 *data_0062F820;
extern int data_0011C734;
extern int data_0011C738;
extern int data_0011C73C;
extern int data_0011C740;
extern uint data_0011C744;
extern undefined4 data_0011C748;
extern int data_0011C750;
extern undefined4 data_0011C754;
extern "C" undefined4 * sub_main_0011C65C(undefined4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = data_0011C734;
  if (*data_0062F820 != 0) {
    do {
      do {
      } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
      (**(code **)(iVar3 + 0x6c))(data_0011C738);
    } while( true );
  }
  *data_0062F820 = (int)param_1;
  *param_1 = data_0011C73C;
  param_1[1] = param_2;
  sub_main_003016E0(param_1 + 2,data_0011C740);
  uVar4 = data_0011C744 | (int)data_0011C744 >> 0xe;
  *(undefined4 *)(data_0011C744 + (int)param_1) = 0;
  uVar1 = data_0011C748;
  *(undefined4 *)(uVar4 + (int)param_1) = 0;
  piVar2 =((int *)"...");
  param_1[0x4284] = uVar1;
  param_1[0x4285] = 0;
  param_1[0x4288] = 0;
  param_1[0x4289] = 0;
  param_1[0x428a] = 0;
  param_1[0x428b] = 0;
  param_1[0x428c] = 0;
  iVar3 = *piVar2;
  param_1[0x4286] = iVar3;
  *(int *)((int)(param_1 + 0x4286) + *(int *)(iVar3 + -0x30)) = piVar2[8];
  param_1[0x4287] = piVar2[9];
  iVar3 = data_0011C750;
  param_1[0x428d] = 0;
  *(undefined1 *)(param_1 + 0x428e) = 0;
  *(undefined1 *)((int)param_1 + 0x10a39) = 0;
  uVar1 = data_0011C754;
  *(undefined4 *)(iVar3 + (int)param_1) = 0;
  uVar4 = iVar3 + 4;
  *(undefined4 *)(uVar4 + (int)param_1) = uVar1;
  *(undefined1 *)((uVar4 | (int)uVar4 >> 0xe) + (int)param_1) = 0;
  return param_1;
}

