//! 0x0010F084 sub_main_0010F084
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00118764(...);
extern "C" undefined4 *sub_main_0015EBE0(int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0010F084(int param_1,int param_2,undefined4 param_3,uint param_4)
{
  uint param_4_c = param_4;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_30;
  int aiStack_2c [2];
  
  iVar1 = ((int)0xE59F201C);
  if (0x3ffff < param_4_c) {
    sub_main_0015EBE0(param_1,0x8000);
    uVar3 = 0;
    do {
      aiStack_2c[0] = 0;
      uStack_30 = 0;
      iVar1 = sub_main_00118764(aiStack_2c,&uStack_30,uVar3 & 0xff,param_3,param_4_c,2);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = 0;
      if (uStack_30 != 0) {
        do {
          sub_main_00300CDC(param_1 + (*(uint *)(aiStack_2c[0] + uVar2 * 0x83c) >> 0x18) * 0x80,
                            aiStack_2c[0] + uVar2 * 0x83c + param_2 * 0x80 + 0xc,0x80);
          uVar2 = uVar2 + 1;
        } while (uVar2 < uStack_30);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 6);
    iVar1 = 0;
  }
  return iVar1;
}

