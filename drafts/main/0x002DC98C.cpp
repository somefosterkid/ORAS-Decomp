//@flags: O2
//! 0x002DC98C sub_main_002DC98C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_002DC98C(byte *param_1,uint param_2,uint param_3)
{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_420 [259];
  
  uVar4 = 0;
  do {
    iVar3 = 4;
    uVar5 = uVar4;
    do {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 >> 1;
      }
      else {
        uVar5 = uVar5 >> 1 ^ 0xedb88320;
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 >> 1;
      }
      else {
        uVar5 = uVar5 >> 1 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    auStack_420[uVar4] = uVar5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x100);
  if (param_2 != 0) {
    pbVar2 = param_1 + -1;
    if ((param_2 & 1) != 0) {
      param_3 = auStack_420[(*param_1 ^ param_3) & 0xff] ^ param_3 >> 8;
      pbVar2 = param_1;
    }
    for (param_2 = param_2 >> 1; param_2 != 0; param_2 = param_2 - 1) {
      pbVar1 = pbVar2 + 1;
      pbVar2 = pbVar2 + 2;
      uVar4 = auStack_420[(*pbVar1 ^ param_3) & 0xff] ^ param_3 >> 8;
      param_3 = auStack_420[(*pbVar2 ^ uVar4) & 0xff] ^ uVar4 >> 8;
    }
  }
  return ~param_3;
}

