//! 0x004C7464 sub_main_004C7464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004C7464(u8 *param_1,uint param_2,uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
    int *tbl = (int *)(*(int *)(param_1 + 8) + 0xc);
    iVar2 = tbl[param_2 & 0xffff];
  int tmp_ld = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(tmp_ld + iVar2 + 0xc);
  uVar3 = 0;
  if (((uVar4 & 1 << (param_3 & 0xff)) != 0) && (uVar1 = 0, param_3 != 0)) {
    do {
      if ((uVar4 & 1 << (uVar1 & 0xff)) != 0) {
        uVar3 = uVar3 + 1 & 0xffff;
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < param_3);
  }
  return *(undefined4 *)(tmp_ld + iVar2 + uVar3 * 0xc + 0x18);
}

