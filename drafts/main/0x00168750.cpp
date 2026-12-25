//@flags: O2
//! 0x00168750 sub_main_00168750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00617A68[];
extern u32 data_0062B390[];
extern "C" undefined8 sub_main_0015EC24(int, int);
extern "C" uint sub_main_00164714(...);
extern "C" undefined8 sub_main_00168750(uint param_1)
{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 xo_r1;
  undefined8 uVar4;
  
  if (*(code **)(*data_00617A68 + 0x74) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001687e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*data_00617A68 + 0x74))(data_00617A68);
    return uVar4;
  }
  if (param_1 < ((int)0xFFFF)) {
    uVar2 = sub_main_00164714(*data_0062B390);
    lVar1 = (ulonglong)(param_1) * (ulonglong)uVar2;
    return ((ulonglong)((int)lVar1) << 32 | (ulonglong)(u32)((int)((ulonglong)lVar1 >> 0x20)));
  }
  uVar3 = sub_main_00164714(*data_0062B390);
  sub_main_0015EC24(uVar3,param_1);
  return ((ulonglong)(xo_r1) << 32 | (ulonglong)(u32)(xo_r1));
}

