//@flags: O2
//! 0x001E2C34 sub_main_001E2C34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00687BA4;
extern int data_00687BA8;
extern byte * data_00687BA0;
extern "C" uint sub_main_001E2C34(uint param_1)
{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = 0;
  if (0x20 <= param_1 - 1) {
    return 0xffffffff;
  }
  if (0 < data_00687BA8) {
    uVar4 = 8 - data_00687BA8;
    uVar2 = param_1;
    if (uVar4 <= param_1) {
      uVar2 = uVar4;
    }
    data_00687BA8 = data_00687BA8 + uVar2;
    param_1 = param_1 - uVar2;
                    /* WARNING: Read-only address (ram,0x00687ba8) is written */
    uVar2 = ((0xffU >> (8 - uVar2 & 0xff)) << (uVar4 - uVar2 & 0xff) &
            *(data_00687BA0 + data_00687BA4)) >> (uVar4 - uVar2 & 0xff);
    if (data_00687BA8 == 8) {
      data_00687BA4 = data_00687BA4 + 1;
                    /* WARNING: Read-only address (ram,0x00687ba4) is written */
                    /* WARNING: Read-only address (ram,0x00687ba8) is written */
      data_00687BA8 = 0;
    }
  }
  if (0 < param_1) {
    iVar3 = param_1 + ((param_1 >> 0x1f) >> 0x1d);
    for (iVar5 = 1; iVar5 < (iVar3 >> 3) + 1; iVar5 = iVar5 + 1) {
      param_1 = param_1 - 8;
      pbVar1 = data_00687BA0 + data_00687BA4;
      data_00687BA4 = data_00687BA4 + 1;
                    /* WARNING: Read-only address (ram,0x00687ba4) is written */
      uVar2 = *pbVar1 | uVar2 << 8;
    }
    if (0 < param_1) {
      uVar4 = 8 - param_1;
      data_00687BA8 = param_1 + data_00687BA8;
                    /* WARNING: Read-only address (ram,0x00687ba8) is written */
      uVar2 = (*(data_00687BA0 + data_00687BA4) & (0xffU >> (uVar4 & 0xff)) << (uVar4 & 0xff)) >>
              (uVar4 & 0xff) | uVar2 << (param_1 & 0xff);
    }
  }
  return uVar2;
}

