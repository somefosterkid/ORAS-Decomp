//! 0x002BDDC4 sub_main_002BDDC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_002BDE54[];
extern "C" undefined8 sub_main_002BDDC4(int *param_1,uint param_2,uint param_3)
{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 0x26);
  if (uVar1 == param_3) {
    uVar1 = 0;
    do {
      if (*(ushort *)((int)param_1 + uVar1 * 0x18 + 0x42) == param_2) {
        uVar1 = uVar1 + (int)param_1;
        param_1 = (int *)0x2;
        *(undefined1 *)(uVar1 + 0x27) = 2;
        goto LAB_002bdc10;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xc);
    param_1 = (int *)(data_002BDE54);
    if (*data_002BDE54 != 0) {
      return ((ulonglong)(4) << 32 | (ulonglong)(u32)(*data_002BDE54));
    }
  }
LAB_002bdc10:
  return ((ulonglong)(uVar1) << 32 | (ulonglong)(u32)(param_1));
}

