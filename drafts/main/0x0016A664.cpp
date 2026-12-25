//@flags: fpreg
//! 0x0016A664 sub_main_0016A664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001760D4PKvS0_(...);
//! 0x0016A664 sub_main_0016A664
extern "C" int sub_main_0016A664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar2;
  uint uVar1;
  uint uVar3;
  undefined4 auStack_28[4];
  
  uVar1 = *(uint *)(param_1 + 0x4e28);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (uVar1 > uVar3) {
        iVar2 = param_1 + uVar3 * 200;
        int iVar2_t85 = iVar2;
        auStack_28[2] = *(undefined4 *)(iVar2_t85 + 0x50);
        auStack_28[3] = *(undefined4 *)(iVar2 + 0x54);
        auStack_28[0] = *(undefined4 *)(iVar2 + 0x4c);
        auStack_28[1] = param_4;
        undefined4 a_6 = param_2;
        iVar2 = _Z12sub_001760D4PKvS0_(auStack_28,a_6);
        if (iVar2 != 0) {
          return param_1 + uVar3 * 200 + 8;
        }
      }
      uVar1 = *(uint *)(param_1 + 0x4e28);
      uVar3 = uVar3 + 1;
    } while (uVar1 > uVar3);
  }
  return 0;
}

