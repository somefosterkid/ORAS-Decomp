//@flags: fpregO2
//! 0x00167584 sub_main_00167584
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" uint sub_main_00173A54(void);
extern "C" undefined1 sub_main_00176BA8(void);
extern "C" float sub_main_00177E0C(...);
extern "C" undefined1 *sub_main_00188104(void);
extern "C" void sub_main_00167584(uint *param_1,uint *param_2)
{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  
  if (*(char *)((int)param_1 + 0x1f6) == '\x01') {
    uVar5 = *param_2;
    uVar7 = param_2[1];
    uVar8 = *param_1;
    *param_1 = uVar5 + uVar8;
    param_1[1] = uVar7 + param_1[1] + (uint)(u32)(((u64)(u32)(uVar5) + (u32)(uVar8)) >> 32);
    param_1[2] = param_1[2] + 1;
    uVar5 = sub_main_00173A54();
    param_1[3] = uVar5 + param_1[3];
    if (*(u8 *)(param_1 + 0x6d) == '\x01') {
      uVar5 = param_2[1];
      uVar2 = (ulonglong)*param_2 * 3 +
              ((ulonglong)
               (uint)(((int)uVar5 >> 0x1f) * -0x452cb512 +
                     (int)((ulonglong)uVar5 * 0xbad34aee >> 0x20)) << 0x20 |
              (ulonglong)uVar5 * 0xbad34aee & 0xffffffff) +
              ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)*param_2 * 0xbad34aee >> 0x20)));
      uVar8 = (uint)(uVar2 >> 0x20);
      iVar14 = (int)uVar8 >> 0x1f;
      lVar1 = (uVar2 & 0xffffffff) * 0x20c49ba5;
      lVar3 = (ulonglong)uVar8 * 0xe353f7cf +
              ((ulonglong)(iVar14 * -0x1cac0831) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xe353f7cf >> 0x20)));
      uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar10 = (uint)((ulonglong)uVar8 * 0x20c49ba5);
      uVar5 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(u32)(((u64)(u32)((uint)lVar3) + (u32)((uint)lVar1)) >> 32);
      uVar7 = uVar5 + uVar12;
      iVar9 = ((int)uVar12 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar5) + (u32)(uVar12)) >> 32) +
              iVar14 * 0x20c49ba5 + (int)((ulonglong)uVar8 * 0x20c49ba5 >> 0x20) +
              (uint)(u32)(((u64)(u32)(uVar7) + (u32)(uVar10)) >> 32);
      uVar5 = uVar7 + uVar10 >> 7 | iVar9 * 0x2000000;
      fVar6 = (float)sub_main_00177E0C(uVar5 + -iVar14,(iVar9 >> 7) + (uint)(u32)(((u64)(u32)(uVar5) + (u32)(-iVar14)) >> 32));
      pfVar11 = (float *)(param_1 + 4);
      fVar6 = fVar6 * 0.02045408;
      if ((fVar6 < 0.0) || (0x42c80000 < (int)fVar6)) {
        param_1[0x6c] = param_1[0x6c] + 1;
      }
      fVar13 = *pfVar11;
      if (*pfVar11 < fVar6) {
        fVar13 = fVar6;
      }
      iVar14 = (int)fVar6;
      *pfVar11 = fVar13;
      if (iVar14 < 0x65) {
        pfVar11[iVar14 + 2] = (float)((int)pfVar11[iVar14 + 2] + 1);
      }
      param_1[0x6b] = param_1[0x6b] + 1;
      param_1[5] = (uint)((float)param_1[5] + fVar6);
      if (param_1[0x7e] != 0) {
        if ((int)param_1[0x81] < (int)param_1[0x80]) {
          pfVar11 = (float *)(param_1[0x7e] + param_1[0x81] * 8);
          sub_main_00188104();
          uVar4 = sub_main_00176BA8();
          *(undefined1 *)(pfVar11 + 1) = uVar4;
          *(char *)((int)pfVar11 + 5) = *(u8 *)(param_1 + 0x7f);
          *pfVar11 = fVar6;
          param_1[0x81] = param_1[0x81] + 1;
        }
      }
      param_1[0x7f] = 0;
    }
  }
  return;
}

