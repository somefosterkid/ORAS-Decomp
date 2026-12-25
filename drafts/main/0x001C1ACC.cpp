//! 0x001C1ACC sub_main_001C1ACC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C1B74(uint *param_1,uint param_2);
extern "C" bool sub_main_001C1ACC(uint *param_1,uint *param_2)
{
  uint *param_2_c = param_2;
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if (param_1[1] <= uVar1) {
    if ((uVar1 >> 1) + 0x14 < 2000) {
      iVar3 = (uVar1 >> 1) + 0x14;
    }
    else {
      iVar3 = 2000;
    }
    iVar3 = sub_main_001C1B74(param_1,iVar3 + uVar1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  *param_2_c = *param_1;
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  puVar2 = (undefined4 *)(param_1[2] + uVar1 * 0x34);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  return 0;
}

