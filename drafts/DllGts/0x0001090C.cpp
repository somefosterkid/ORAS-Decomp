//@flags: O2
//! DllGts:0x0001090C sub_DllGts_0001090C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined1 * sub_DllGts_0001090C(int *param_1,undefined1 *param_2,undefined1 *param_3)
{
  int *param_1_c = param_1;
  undefined1 *param_3_c = param_3;
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*param_1_c != param_1_c[1]) {
    uVar3 = param_1_c[1] - (int)param_3_c;
    if (0 < (int)uVar3) {
      puVar1 = param_3_c + -1;
      puVar2 = param_2 + -1;
      if ((uVar3 & 1) != 0) {
        *param_2 = *param_3_c;
        puVar1 = param_3_c;
        puVar2 = param_2;
      }
      for (iVar4 = (int)uVar3 >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2[1] = puVar1[1];
        puVar1 = puVar1 + 2;
        puVar2 = puVar2 + 2;
        *puVar2 = *puVar1;
      }
    }
    param_1_c[1] = param_1_c[1] - ((int)param_3_c - (int)param_2);
  }
  return param_2;
}

