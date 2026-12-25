//@flags: O2
//! 0x0015DB94 sub_main_0015DB94
#include "types.h"
extern int data_00616D84;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_0015DB94(undefined4 param_1)
{
  uint iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (data_00616D84 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(code *)data_00616D84)(0x10000,0x100,0,0x1cc);
    if (puVar4 != (undefined4 *)0x0) {
      sub_main_003016E0(puVar4,0x1cc);
      puVar4[1] = 0x2600;
      puVar4[2] = 0x2901;
      *puVar4 = 0x2600;
      puVar4[3] = 0x2901;
      puVar4[10] = 0;
      puVar4[9] = 0;
      puVar4[0xb] = 0;
      puVar4[5] = 0xfffffc18;
      puVar4[8] = 0;
      puVar4[7] = 0;
      iVar2 = 0;
      iVar1 = 0;
      puVar4[6] = 0;
      do {
        iVar3 = iVar2 + 1;
        puVar4[iVar2 * 0x11 + 0x1d] = param_1;
        iVar1 = iVar1 + 2;
        iVar2 = iVar2 + 2;
        puVar4[iVar3 * 0x11 + 0x1d] = param_1;
      } while (iVar1 < 6);
    }
  }
  return puVar4;
}

