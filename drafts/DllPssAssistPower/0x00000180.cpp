//! DllPssAssistPower:0x00000180 sub_DllPssAssistPower_00000180
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssAssistPower_000002E0(...);
extern "C" int sub_DllPssAssistPower_00000430(int, int, int, int, int, int, int, int, int);
extern "C" uint sub_DllPssAssistPower_00000438(int);
extern "C" int sub_DllPssAssistPower_00000440(int, int, int, int, int);
extern "C" uint sub_DllPssAssistPower_000004E8(int);
extern code * data_000002E4;
//! DllPssAssistPower:0x00000180 sub_DllPssAssistPower_00000180
extern "C" void sub_DllPssAssistPower_00000180(u8 *param_1,undefined4 param_2)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar1 = sub_DllPssAssistPower_000004E8(param_2);
  bVar4 = *(char *)(param_1 + 0xac) == '\x01';
  if (bVar4) {
    uVar1 = 0;
  }
  if (bVar4 || uVar1 == 0) {
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),1,0x3c,0);
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c), 1, 0x32);
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),1,0xe6,0);
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),1,0x38,0);
  }
  else {
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),1,0x3c);
    sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),1,0xe6);
  }
  sub_DllPssAssistPower_00000430(*(undefined4 *)(param_1 + 0x5c),1,0xec,0xc,uVar1,2,0,1,1);
  uVar2 = sub_DllPssAssistPower_00000438(*(undefined4 *)(param_1 + 0x8c));
  if (uVar1 > uVar2) {
    sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),1,0x4f,1,1);
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
  
                    /* WARNING: Could not recover jumptable at 0x000002e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllPssAssistPower_000002E0(uVar3,1,0x38,uVar1 <= uVar2);
  return;
} else {
    int k49 = 0x4c;
    sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),1,k49,1,1);
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
  
                    /* WARNING: Could not recover jumptable at 0x000002e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllPssAssistPower_000002E0(uVar3,1,0x38,uVar1 <= uVar2);
  return;
}}

