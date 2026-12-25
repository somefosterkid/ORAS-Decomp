//@flags: O2
//! 0x002DE4D8 sub_main_002DE4D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(void);
extern "C" uint sub_main_002DEDA8(int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_main_002DE4D8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 param_5_c2 = param_5;
  undefined4 param_5_c = param_5_c2;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = 0;
  uVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  do {
    uVar1 = sub_main_002DEDA8(param_1,param_2,param_3,param_4,param_5_c,uVar3,uVar4,uVar5);
    if (-1 < (int)uVar1) {
      if (1 < iVar2) {
        return 0xf9605002;
      }
      return 0;
    }
    if (uVar1 == 0xc9405001) {
      return 0xc9405001;
    }
    if ((uVar1 & 0x3fc00) != 0x2c00) {
      if (uVar1 == 0xf96053fe) {
        return 0xf9605002;
      }
      if ((int)uVar1 < 0) {
        sub_main_00146078();
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 0xf9605002;
}

