//@flags: O2
//! 0x00173F0C sub_main_00173F0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_main_00173F0C(byte *param_1,uint param_2,uint param_3)
{
  byte *param_1_c = param_1;
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  ushort auStack_212 [257];
  
  uVar3 = (undefined2)param_3;
  uVar7 = 0;
  do {
    iVar5 = 4;
    uVar4 = uVar7 << 8;
    do {
      if ((uVar4 & 0x8000) == 0) {
        uVar4 = uVar4 << 1;
      }
      else {
        uVar4 = ((uint)0xE5D32001) ^ uVar4 << 1;
      }
      if ((uVar4 & 0x8000) == 0) {
        uVar4 = uVar4 << 1;
      }
      else {
        uVar4 = ((uint)0xE5D32001) ^ uVar4 << 1;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar6 = auStack_212 + uVar7;
    uVar7 = uVar7 + 1;
    *puVar6 = (ushort)uVar4;
  } while (uVar7 < 0x100);
  if (param_2 != 0) {
    pbVar2 = param_1_c + -1;
    if ((param_2 & 1) != 0) {
      param_3 = (uint)auStack_212[((uint)*param_1_c ^ param_3 >> 8) & 0xff] ^ param_3 << 8;
      pbVar2 = param_1_c;
    }
    uVar3 = (undefined2)param_3;
    for (param_2 = param_2 >> 1; param_2 != 0; param_2 = param_2 - 1) {
      pbVar1 = pbVar2 + 1;
      pbVar2 = pbVar2 + 2;
      uVar7 = (uint)auStack_212[((uint)*pbVar1 ^ param_3 >> 8) & 0xff] ^ param_3 << 8;
      param_3 = (uint)auStack_212[((uint)*pbVar2 ^ uVar7 >> 8) & 0xff] ^ uVar7 << 8;
      uVar3 = (undefined2)param_3;
    }
  }
  return uVar3;
}

