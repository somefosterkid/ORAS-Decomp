//! 0x00150944 sub_main_00150944
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00595FF8;
extern "C" undefined8 sub_main_00150944(int param_1,uint param_2)
{
  uint uVar1;
  int iVar2;
  
  if (8 <= param_2) {
    return 0;
  }
  if (param_1 - 0xac00U < 0x2ba4) {
    uVar1 = param_1 - 0xac00;
    iVar2 = (int)((longlong)(int)uVar1 * -0x6db6db6d + ((ulonglong)uVar1 << 0x20) >> 0x20);
    iVar2 = uVar1 + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * -0x1c;
    if (param_2 != 5) {
      uVar1 = 0;
      if (iVar2 == 0) goto LAB_0015098c;
    } else {
      if (iVar2 == 0 || iVar2 == 8) goto LAB_00150988;
    }
    uVar1 = 1;
  }
  else {
    if (param_1 - 0x30U <= 9) {
      if (param_2 == 5) {
        uVar1 = 0x49;
      }
      else {
        uVar1 = 0x1cb;
      }
      uVar1 = uVar1 >> (param_1 - 0x30U & 0xff) & 1;
      goto LAB_0015098c;
    }
LAB_00150988:
    uVar1 = 0;
  }
LAB_0015098c:
  return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)((uint)*(ushort *)(&data_00595FF8 + param_2 * 2 + uVar1 * 0x10)));
}

