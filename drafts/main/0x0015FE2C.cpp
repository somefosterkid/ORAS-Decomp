//@flags: O2
//! 0x0015FE2C sub_main_0015FE2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001702C8(uint *, int);
extern "C" undefined4 sub_main_0015FE2C(uint *param_1,uint param_2,uint *param_3)
{
  uint *param_3_c = param_3;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iStack_40;
  byte *pbStack_3c;
  
  uVar10 = 0;
  iVar5 = 0;
  if ((uVar7 = *param_1 >> 8) == 0) {
    puVar8 = param_1 + 2;
  }
  else {
    puVar8 = param_1 + 1;
  }
  uVar6 = (byte)*param_1 & 0xf;
  iVar4 = (uint)(byte)*puVar8 * 2;
  pbVar12 = (byte *)((int)puVar8 + 1);
  iVar11 = ((byte)*param_1 & 7) + 4;
  if (((*param_1 & 0xf0) == 0x20) && ((uVar6 == 4 || (uVar6 == 8)))) {
    if (uVar7 == 0) {
      if (param_2 < iVar4 + 10U) {
        return 0xfffffffe;
      }
      uVar7 = param_1[1];
    }
    else if (param_2 < iVar4 + 6U) {
      return 0xfffffffe;
    }
    iVar3 = sub_main_001702C8(puVar8,uVar6);
    if (iVar3 != 0) {
      pbStack_3c = (byte *)(iVar4 + 2 + (int)puVar8);
      iStack_40 = param_2 - ((int)pbStack_3c - (int)param_1);
      if (-1 < iStack_40) {
        if ((int)uVar7 < 1) {
LAB_0015ffd0:
          if (iStack_40 < 0x21) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xfffffffd;
          }
          return uVar2;
        }
        pbVar9 = pbVar12;
        while( true ) {
          iStack_40 = iStack_40 + -4;
          iVar4 = *(int *)pbStack_3c;
          pbStack_3c = pbStack_3c + 4;
          if (iStack_40 < 0) break;
          iVar3 = 1;
          puVar8 = param_3_c;
          do {
            bVar1 = *pbVar9;
            pbVar9 = (byte *)(-(iVar4 >> 0x1f) + ((bVar1 & 0x3f) + ((uint)pbVar9 >> 1) + 1) * 2);
            param_3_c = puVar8;
            if (((uint)bVar1 << -(iVar4 >> 0x1f) & 0x80) != 0) {
              iVar5 = iVar5 + 1;
              uVar10 = uVar10 >> uVar6 | (uint)*pbVar9 << (0x20 - uVar6 & 0xff);
              if ((int)uVar7 <= (int)(iVar5 * uVar6 >> 3)) {
                uVar10 = uVar10 >> ((iVar11 - iVar5) * uVar6 & 0xff);
                iVar5 = iVar11;
              }
              pbVar9 = pbVar12;
              if (iVar5 == iVar11) {
                iVar5 = 0;
                uVar7 = uVar7 - 4;
                param_3_c = puVar8 + 1;
                *puVar8 = uVar10;
              }
            }
            if ((int)uVar7 < 1) goto LAB_0015ffd0;
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 << 1;
            puVar8 = param_3_c;
          } while (iVar3 < 0x21);
        }
      }
      return 0xfffffffe;
    }
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

