//! 0x00367054 sub_main_00367054
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_00131FE0_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00132128(Unk_main_flow_00131FE0_A0 *param_1,int param_2,int param_3,uint param_4);
extern "C" undefined4 sub_main_00367054(uint *param_1)
{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = *param_1;
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar5 = param_1[4];
    if (uVar5 < uVar3) {
      armintr_svc40();
      uVar6 = param_1[3];
      uVar7 = param_1[2];
      if (uVar7 == 0 && uVar6 == 0) {
        param_1[2] = uVar3;
        param_1[3] = uVar5;
      }
      else {
        lVar1 = (ulonglong)uVar7 * 3 +
                ((ulonglong)
                 (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) +
                ((ulonglong)(uVar6 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar7 * 0xbad34aee >> 0x20)));
        uVar6 = (uint)lVar1;
        lVar2 = (ulonglong)uVar3 * 3 +
                ((ulonglong)
                 (uint)(((int)uVar5 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar5 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar5 * 0xbad34aee & 0xffffffff) +
                ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar3 * 0xbad34aee >> 0x20)));
        uVar3 = (uint)lVar2;
        uVar3 = sub_main_00132128((Unk_main_flow_00131FE0_A0 *)(uVar3 - uVar6),
                                  (int)((ulonglong)lVar2 >> 0x20) -
                                  ((int)((ulonglong)lVar1 >> 0x20) + (uint)(uVar3 < uVar6)),
                                  1000000000,0);
        param_1[4] = uVar3;
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}

