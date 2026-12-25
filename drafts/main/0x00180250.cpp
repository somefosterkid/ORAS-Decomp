//! 0x00180250 sub_main_00180250
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005BC1F8[];
extern "C" void sub_main_00180250(undefined1 *param_1, int param_2, float in_s0, float in_s1)
{
  ushort uVar1;
  short sVar2;
  int iVar3;
  float fVar4;

  float fVar5;
  
  switch(*param_1) {
  case 3:
    break;
  case 0:
    param_2 = param_2 + 1;
    if (1 < param_2) {
      in_s1 = *(float *)(param_1 + 0x10);
    }
    iVar3 = 1;
    if (1 < param_2) {
      while (fVar4 = *(float *)(param_1 + 4), *(float *)(param_1 + 4) = fVar4 * in_s1,
            0xbcffffff < (uint)(fVar4 * in_s1)) {
        iVar3 = iVar3 + 1;
        if (param_2 <= iVar3) {
          return;
        }
      }
      sVar2 = *(short *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 4) = ((int)0x0);
      *param_1 = 1;
      *(short *)(param_1 + 0x16) = sVar2;
      return;
    }
    break;
  case 1:
    uVar1 = *(ushort *)(param_1 + 0x16);
    if (param_2 < (int)(uint)uVar1) {
      sVar2 = uVar1 - (short)param_2;
      { *(short *)(param_1 + 0x16) = sVar2; return; }
    }
    *(undefined2 *)(param_1 + 0x16) = 0;
    param_2 = param_2 - (uint)uVar1;
    *param_1 = 2;
  case 2:
    fVar4 = (float)(int)(param_2);
    fVar4 = *(float *)(param_1 + 4) - *(float *)(param_1 + 8) * fVar4;
    fVar5 = (float)(int)((int)*(short *)(data_005BC1F8 + (uint)(byte)param_1[0x18] * 2
                                                      ));
    *(float *)(param_1 + 4) = fVar4;
    if (fVar4 < fVar5) {
      *(float *)(param_1 + 4) = fVar5;
      *param_1 = 3;
      return;
    }
    break;
  case 4:
    fVar4 = (float)(int)(param_2);
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - *(float *)(param_1 + 0xc) * fVar4;
    return;
  }
  return;
}

