//! 0x00578290 sub_main_00578290
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_005776F8(byte *, byte *, int, int, int);
extern "C" void sub_main_00578290(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)
{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  if (param_1 != param_2) {
    sub_main_005776F8(param_1,param_2,(int)param_2 - (int)param_1,param_4,param_4);
    if ((int)param_2 - (int)param_1 < 0x11) {
      pbVar9 = param_1 + 1;
      if (pbVar9 != param_2) {
        do {
          bVar1 = *pbVar9;
          pbVar4 = pbVar9;
          if (bVar1 < *param_1) {
            uVar6 = (int)pbVar9 - (int)param_1;
            if (0 < (int)uVar6) {
              pbVar8 = pbVar9 + 1;
              if ((uVar6 & 1) != 0) {
                pbVar4 = pbVar9 + -1;
                *pbVar9 = pbVar9[-1];
                pbVar8 = pbVar9;
              }
              for (iVar7 = (int)uVar6 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
                pbVar8[-1] = pbVar4[-1];
                pbVar4 = pbVar4 + -2;
                pbVar8 = pbVar8 + -2;
                *pbVar8 = *pbVar4;
              }
            }
            *param_1 = bVar1;
          }
          else {
            while( true ) {
              if (pbVar4[-1] <= bVar1) break;
              *pbVar4 = pbVar4[-1];
              pbVar4 = pbVar4 + -1;
            }
            *pbVar4 = bVar1;
          }
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 != param_2);
        return;
      }
    }
    else {
      pbVar9 = param_1 + 0x10;
      pbVar4 = param_1;
      while (pbVar8 = pbVar4 + 1, pbVar8 != pbVar9) {
        bVar1 = *pbVar8;
        pbVar3 = pbVar8;
        if (bVar1 < *param_1) {
          uVar6 = (int)pbVar8 - (int)param_1;
          if (0 < (int)uVar6) {
            pbVar5 = pbVar4 + 2;
            if ((uVar6 & 1) != 0) {
              *pbVar8 = *pbVar4;
              pbVar3 = pbVar4;
              pbVar5 = pbVar8;
            }
            for (iVar7 = (int)uVar6 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
              pbVar5[-1] = pbVar3[-1];
              pbVar3 = pbVar3 + -2;
              pbVar5 = pbVar5 + -2;
              *pbVar5 = *pbVar3;
            }
          }
          *param_1 = bVar1;
          pbVar4 = pbVar8;
        }
        else {
          while( true ) {
            bVar2 = pbVar3[-1];
            if (bVar2 <= bVar1) break;
            *pbVar3 = bVar2;
            pbVar3 = pbVar3 + -1;
          }
          *pbVar3 = bVar1;
          pbVar4 = pbVar8;
        }
      }
      for (; pbVar9 != param_2; pbVar9 = pbVar9 + 1) {
        bVar1 = *pbVar9;
        pbVar4 = pbVar9;
        while( true ) {
          bVar2 = pbVar4[-1];
          if (bVar2 <= bVar1) break;
          *pbVar4 = bVar2;
          pbVar4 = pbVar4 + -1;
        }
        *pbVar4 = bVar1;
      }
    }
  }
  return;
}

