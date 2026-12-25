//@flags: O2
//! 0x003BD22C sub_main_003BD22C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_0062B53C[];
extern u8 data_0069588C[];
extern "C" uint sub_main_003BD22C(byte *param_1,uint param_2)
{
  byte *pbVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = ((int)data_0069588C);
  uVar5 = ((uint)0xA001);
  pcVar3 = data_0062B53C;
  if (*data_0062B53C == '\0') {
    uVar8 = 0;
    do {
      iVar9 = 4;
      uVar6 = uVar8;
      do {
        if ((uVar6 & 1) == 0) {
          uVar6 = uVar6 >> 1;
        }
        else {
          uVar6 = uVar5 ^ uVar6 >> 1;
        }
        if ((uVar6 & 1) == 0) {
          uVar6 = uVar6 >> 1;
        }
        else {
          uVar6 = uVar5 ^ uVar6 >> 1;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar9 = uVar8 * 2;
      uVar8 = uVar8 + 1;
      *(short *)(iVar4 + iVar9) = (short)uVar6;
    } while (uVar8 < 0x100);
    *pcVar3 = '\x01';
  }
  uVar5 = 0;
  if (param_2 != 0) {
    pbVar7 = param_1 + -1;
    if ((param_2 & 1) != 0) {
      uVar5 = (uint)*(ushort *)(((int)data_0069588C) + (uint)*param_1 * 2);
      pbVar7 = param_1;
    }
    for (param_2 = param_2 >> 1; param_2 != 0; param_2 = param_2 - 1) {
      pbVar1 = pbVar7 + 1;
      pbVar7 = pbVar7 + 2;
      uVar2 = *(ushort *)(((int)data_0069588C) + ((*pbVar1 ^ uVar5) & 0xff) * 2);
      uVar5 = (uint)(ushort)(*(ushort *)
                              (((int)data_0069588C) +
                              (((uint)*pbVar7 ^ (uint)uVar2 ^ uVar5 >> 8) & 0xff) * 2) ^ uVar2 >> 8)
      ;
    }
  }
  return uVar5;
}

