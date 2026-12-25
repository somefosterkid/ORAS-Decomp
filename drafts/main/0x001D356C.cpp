//! 0x001D356C sub_main_001D356C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B5454[];
extern "C" undefined4 sub_main_001D356C(int param_1,int *param_2,uint *param_3,uint *param_4)
{
  uint *param_3_c = param_3;
  byte *pbVar1;
  uint iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (param_1 <= 0x28) {
    iVar2 = 0x2e;
    iVar3 = ((int)data_005B5454) + param_1 * 0x90;
    *param_2 = (int)*(char *)(iVar3 + -0x8d);
    pbVar1 = (byte *)(iVar3 + -0x5c);
    pbVar4 = (byte *)(iVar3 + -0x2e);
    do {
      iVar2 = iVar2 + -1;
      *param_3_c = (uint)*pbVar1;
      *param_4 = (uint)*pbVar4;
      pbVar1 = pbVar1 + 1;
      param_3_c = param_3_c + 1;
      param_4 = param_4 + 1;
      pbVar4 = pbVar4 + 1;
    } while (iVar2 != 0);
    return 1;
  }
  return 0;
}

