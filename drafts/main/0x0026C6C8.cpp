//! 0x0026C6C8 sub_main_0026C6C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0026C6C8 sub_main_0026C6C8
extern "C" undefined4 sub_main_0026C6C8(u8 *param_1)
{
  u8*param_1_c = param_1;
  int iVar4;
  
  int iVar2;
  u16 iVar3;
  iVar3 = *(int *)(param_1_c + 0x14);
  
  undefined4 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  uVar5 = 0;
  iVar4 = iVar3;
  int iVar1;
  if (*(int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    do {
      if ((short)(*(short *)(0x24 + param_1_c) - *(short *)(iVar1 + 0x14)) < 1) {
        iVar2 = *(int *)(iVar1 + 8);
        iVar4 = iVar1;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  if ((iVar4 != iVar3) && ((short)(*(short *)(iVar4 + 0x14) - *(short *)(param_1_c + 0x24)) < 1)) {
    iVar3 = iVar4;
  }
  if (iVar3 != *(int *)(param_1_c + 0x14)) {
    u16 iVar3_t80 = iVar3;
    u16 iVar3_t80_t99 = iVar3_t80;
    uVar5 = *(undefined4 *)(iVar3_t80_t99 + 0x18);
    *(short *)(param_1_c + 0x24) = *(short *)(param_1_c + 0x24) + 1;
  }
  return uVar5;
}

