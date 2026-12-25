//@flags: O2
//! 0x0052A7CC sub_main_0052A7CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0052A7CC(int param_1,int param_2,int param_3,uint param_4)
{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  
  uVar1 = ((uint)0xE1A02000);
  uVar5 = (param_4 >> 1) + 3;
  if ((uVar5 & 0xfffffffc) != 0) {
    psVar8 = (short *)(param_1 + -2);
    puVar2 = (undefined2 *)(param_3 + -2);
    iVar7 = (uVar5 >> 2) << 1;
    psVar6 = (short *)(param_2 + -2);
    uVar5 = ~((uint)0xE1A02000);
    do {
      uVar3 = (int)psVar8[1] + (int)psVar6[1];
      uVar4 = uVar1;
      if (((int)uVar3 < 0x8000) && (uVar4 = uVar3, (int)uVar3 < -0x7fff)) {
        uVar4 = uVar5;
      }
      puVar2[1] = (short)uVar4;
      psVar8 = psVar8 + 2;
      psVar6 = psVar6 + 2;
      uVar3 = (int)*psVar8 + (int)*psVar6;
      uVar4 = uVar1;
      if (((int)uVar3 < 0x8000) && (uVar4 = uVar3, (int)uVar3 < -0x7fff)) {
        uVar4 = uVar5;
      }
      iVar7 = iVar7 + -1;
      puVar2 = puVar2 + 2;
      *puVar2 = (short)uVar4;
    } while (iVar7 != 0);
  }
  return;
}

