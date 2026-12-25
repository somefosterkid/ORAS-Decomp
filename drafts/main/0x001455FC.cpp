//! 0x001455FC sub_main_001455FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" ulonglong sub_main_0016FACC(uint param_1,uint param_2,uint param_3,uint param_4);
extern int data_00617AA8;
extern uint data_00617AAC;
extern "C" void sub_main_001455FC(short *param_1,uint param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  iVar1 = 0;
  for (uVar2 = param_2 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar4 = *param_1 * 0xe9f + data_00617AA8;
    data_00617AA8 = *param_1 * -0xe9f;
    data_00617AAC = iVar4 + data_00617AAC * 0xd3e >> 0xc;
    uVar3 = data_00617AAC * data_00617AAC;
    bVar6 = CARRY4(uVar5,uVar3);
    uVar5 = uVar5 + uVar3;
    iVar1 = iVar1 + ((int)uVar3 >> 0x1f) + (uint)bVar6;
    param_1 = param_1 + 1;
  }
  sub_main_0016FACC(uVar5,iVar1,param_2 >> 1,0);
  return;
}

