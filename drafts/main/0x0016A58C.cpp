//@flags: fpreg
//! 0x0016A58C sub_main_0016A58C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001771EC(...);
extern "C" int _Z12sub_001760D4PKvS0_(...);
extern "C" void sub_main_0016BD7C(...);
extern "C" int sub_main_001760D4(...);
extern "C" undefined4 sub_main_0016A58C(int param_1,uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_50 [4];
  undefined4 auStack_40 [6];
  undefined4 uStack_28 [4];
  
  sub_main_0016BD7C(uStack_28);
  uStack_50[0] = uStack_28[0];
  uStack_50[1] = uStack_28[1];
  uStack_50[2] = uStack_28[2];
  uStack_50[3] = uStack_28[3];
  uVar1 = *(uint *)(param_1 + 0x4e28);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (uVar3 < uVar1) {
        iVar2 = param_1 + uVar3 * 200;
        auStack_40[2] = *(undefined4 *)(iVar2 + 0x50);
        auStack_40[3] = *(undefined4 *)(iVar2 + 0x54);
        auStack_40[0] = *(undefined4 *)(iVar2 + 0x4c);
        iVar2 = _Z12sub_001760D4PKvS0_(auStack_40,uStack_50);
        if (iVar2 != 0) {
          uVar1 = param_1 + uVar3 * 200 + 8;
          if (uVar1 == 0) {
            return 0;
          }
          sub_main_001771EC(param_2,uVar1);
          return 1;
        }
      }
      uVar1 = *(uint *)(param_1 + 0x4e28);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

