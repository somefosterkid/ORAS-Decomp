//! 0x0016A4B4 sub_main_0016A4B4
#include "types.h"
extern "C" int sub_00145334(u8 *, u8 *, int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u8 *sub_main_001760D4(undefined4 *, int);
extern "C" undefined4 sub_main_0016A4B4(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  u8 *iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)(param_1 + 0x4e28);
  uVar4 = *puVar3;
  uVar2 = 0;
  if (uVar4 != 0) {
    undefined4 uStack_28[4];
    do {
      if (uVar2 < *puVar3) {
        iVar1 = param_1 + uVar2 * 200;
        uStack_28[2] = *(undefined4 *)(iVar1 + 0x50);
        uStack_28[3] = *(undefined4 *)(iVar1 + 0x54);
        uStack_28[0] = *(undefined4 *)(iVar1 + 0x4c);
        uStack_28[1] = param_3;
        iVar1 = sub_main_001760D4(uStack_28,param_2);
        if (iVar1 != 0) {
          for (; uVar2 < uVar4 - 1; uVar2 = uVar2 + 1) {
            iVar1 = param_1 + uVar2 * 200;
            sub_00145334(iVar1 + 8,iVar1 + 0xd0,200);
          }
          *puVar3 = *puVar3 - 1;
          return 1;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  return 0;
}

