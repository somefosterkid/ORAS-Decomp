//@flags: O2
//! 0x00149B38 sub_main_00149B38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00165E68(undefined4 *, int, undefined4 *, int, int);
extern int data_005DB25C;
extern "C" undefined4 * sub_main_00149B38(int param_1,int param_2,undefined4 param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_2 + param_1 & 0xfffffffc;
  puVar2 = (undefined4 *)(param_1 + 3U & 0xfffffffc);
  if (!(((int)((int)puVar2 - uVar1) <= 0) && (0x34 <= uVar1 - (int)puVar2))) {
      return (undefined4 *)0x0;
  }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      puVar2[2] = 0;
      ((undefined4 * *)puVar2)[7] = puVar2 + 7;
      puVar2[6] = 0;
      *(int * *)puVar2 = &data_005DB25C;
      ((undefined4 * *)puVar2)[8] = puVar2 + 7;
    }
    sub_main_00165E68(puVar2,0x46524d48,puVar2 + 0xd,uVar1,param_3);
    puVar2[10] = puVar2[3];
    puVar2[0xb] = puVar2[4];
    puVar2[0xc] = 0;
    return puVar2;
  return (undefined4 *)0x0;
}

