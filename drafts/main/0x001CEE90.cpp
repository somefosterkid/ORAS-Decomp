//! 0x001CEE90 sub_main_001CEE90
// fuzzy twin of 0x001CEF28 sub_main_001CEF28 (tools/g6/fuzzytwin.py, similarity 0.725)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_001CEFB4;
extern "C" void sub_main_001CEE90(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4 ,undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  int *piVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar1 = (int *)*param_1;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
  }
  if (piVar1 != (int *)0x0 && iVar2 != 0) {
    puStack_28 = &uStack_14;
    uStack_24 = param_5;
    uStack_18 = 0;
    uStack_20 = param_6;
    uStack_1c = param_7;
    uStack_30 = param_2;
    uStack_2c = param_4;
    iVar2 = (**(code **)*param_1)(param_1,&uStack_30,data_001CEFB4);
    if (iVar2 == 0) {
      *param_3 = uStack_14;
    }
  }
  return;
}