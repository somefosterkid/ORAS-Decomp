//! 0x001F9570 sub_main_001F9570
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern undefined4 data_001F93D0;
extern int data_001F93D4;
extern uint data_001F93D8;
extern "C" undefined4 * sub_main_001F9570(undefined4 *param_1,int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    *param_1 = 0;
    param_1[1] = 0x200080;
    puVar1 = param_1 + 3;
    param_1[2] = 0;
    param_1 = param_1 + 4;
    *puVar1 = 0;
  }
  *param_1 = 0;
  param_1[1] = 0xf008f;
  param_1[2] = 1;
  param_1[3] = 0xf01c6;
  param_1[4] = 0;
  uint uVar3_t97 = uVar3;
  param_1[5] = uVar3_t97 & ~(iVar2 >> 5);
  return param_1 + 6;
}

