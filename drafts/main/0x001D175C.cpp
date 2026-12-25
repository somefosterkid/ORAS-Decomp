//! 0x001D175C sub_main_001D175C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D17F8(int *, int, int);
extern "C" void sub_main_001D175C(int *param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6, undefined4 param_7)
{
  int *param_1_c = param_1;
  int iVar1;
  
  if (param_1_c == (int *)0x0) {
    return;
  }
  iVar1 = *param_1_c;
  while (iVar1 != 0) {
    if (param_2 == -2 || iVar1 == param_2) {
      if (param_3 != -1) {
        iVar1 = param_1_c[1];
      }
      if (param_3 == -1 || iVar1 == param_3) {
        if (param_5 != -1) {
          iVar1 = param_1_c[3];
        }
        if ((param_5 == -1 || iVar1 == param_5) &&
           ((param_4 == 0xffffffff || ((param_4 & ~param_1_c[2]) == 0)))) { sub_main_001D17F8(param_1,param_6,param_7); return; }
      }
    }
    param_1_c = param_1_c + 8;
    iVar1 = *param_1_c;
  }
  if (param_2 != 0) {
    return;
  }
  sub_main_001D17F8(param_1_c,param_6,param_7);
  return;
}

