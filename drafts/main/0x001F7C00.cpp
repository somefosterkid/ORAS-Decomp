//@flags: fpreg
//! 0x001F7C00 sub_main_001F7C00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_001F5BE0(...);
extern "C" int sub_main_001F7C00(s32 unused, uint *param_1, int *param_2, int param_3, uint param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint auStack_2c [2];
  
  iVar3 = 0;
  if (param_4 != 0) {
    while( true ) {
      if (param_5 == 0) {
        uVar2 = *param_1 | 1;
      }
      else {
        uVar2 = *param_1 & 0xfffffffe;
      }
      *param_1 = uVar2;
      iVar1 = sub_main_001F5BE0(auStack_2c,uVar2 & 0xfffffffe,param_1[1],param_1[2],param_3,param_4,
                                param_5);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = param_1[1];
      iVar3 = iVar3 + auStack_2c[0];
      param_1[1] = uVar2 + auStack_2c[0];
      param_1[2] = param_1[2] + ((int)auStack_2c[0] >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar2) + (u32)(auStack_2c[0])) >> 32);
      if ((auStack_2c[0] == param_4) || (auStack_2c[0] == 0)) break;
      param_3 = param_3 + auStack_2c[0];
      param_4 = param_4 - auStack_2c[0];
    }
  }
  *param_2 = iVar3;
  return 0;
}

