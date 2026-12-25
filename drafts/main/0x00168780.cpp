//! 0x00168780 sub_main_00168780
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 *data_00617A68;
extern u32 *data_0062B390;
extern "C" int sub_DllBox_000001C8(...);
extern "C" undefined4 sub_DllBox_000002D8(...);
extern "C" int sub_DllBox_000004D8(...);
extern "C" int sub_DllBox_000004E0(...);
extern "C" int sub_DllBox_000004E8(...);
extern int data_00164788;
extern int data_0016478C;
extern int data_00164790;
extern u32 data_001687A4[];
extern u32 data_001687A8[];
extern "C" uint sub_main_00168780(void)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(code **)(*data_00617A68 + 0x70) == (code *)0x0) {
    puVar2 = (uint *)*data_0062B390;
    uVar3 = puVar2[2];
    uVar4 = puVar2[1];
    uVar5 = *puVar2 & 0x7fffffff ^ uVar4 ^ uVar3;
    uVar5 = uVar5 ^ uVar5 << 1;
    uVar1 = puVar2[3] ^ puVar2[3] >> 1 ^ uVar5;
    uVar5 = uVar5 ^ uVar1 << 10;
    if ((uVar1 & 1) != 0) {
      uVar3 = uVar3 ^ ((int)0x8F7011EE);
      uVar5 = uVar5 ^ ((int)0xFC78FF1F);
    }
    else {
      uVar1 = 0x4e;
    }
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00168818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*data_00617A68 + 0x70))(data_00617A68);
  return uVar1;
}

