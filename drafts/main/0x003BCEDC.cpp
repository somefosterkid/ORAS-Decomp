//! 0x003BCEDC sub_main_003BCEDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_003BCC48(...);
extern int data_003BCF48[];
extern undefined4 data_003BCF4C;
extern undefined4 data_003BCF50;
extern int data_0062B51C[];
extern "C" void sub_main_003BCEDC(s32 unused, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_14;
  
  uStack_14 = data_003BCF4C;
  piVar1 = data_003BCF48;
  piVar4 = data_003BCF48 + 2;
  data_003BCF48[1] = (int)param_1;
  piVar1[3] = 0;
  {
    undefined4 uStack_18;
    uStack_18 = data_003BCF50;
    uVar3 = sub_main_003BCC48(*param_1,param_1[1],&uStack_18,0);
  }
  piVar2 = data_0062B51C;
  if (*data_0062B51C < data_0062B51C[1]) {
    *(undefined4 *)(data_0062B51C[2] + *data_0062B51C * 4) = uVar3;
    *piVar2 = *piVar2 + 1;
  }
  *piVar1 = (int)piVar4;
  return;
}

