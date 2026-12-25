//@flags: O2
//! 0x00167820 sub_main_00167820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0015EC24(uint param_1,uint param_2);
extern "C" uint sub_main_00167820(undefined4 *param_1,int param_2,int param_3,int param_4)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined4 *)(param_2 + 3U & 0xfffffffc);
  uVar4 = param_4 + 3U & 0xfffffffc;
  uVar1 = sub_main_0015EC24(param_3 - ((int)puVar3 - param_2),uVar4);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *puVar3 = *param_1;
      *(undefined4 * *)param_1 = puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + uVar4);
    } while (uVar2 < uVar1);
  }
  return uVar1;
}

