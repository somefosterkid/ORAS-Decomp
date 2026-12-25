//! 0x00131BFC sub_main_00131BFC
#include "types.h"
#include "armintr.h"
#include "glob/Unk_data_005F66C0.h"
extern "C" Unk_data_005F66C0 data_005F66C0;
extern int data_005F6708;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern int data_005F670A;
extern int data_005F6730;
extern int data_005F6734;
extern "C" void sub_main_00131BFC(undefined4 param_1,int param_2)
{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  u8 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (data_005F66C0.unk_1[0] == 2) {
    armintr_svc40();
    uVar5 = param_2 - (data_005F6734 + (uint)(2 < data_005F6730));
    uVar3 = (ulonglong)(2 - data_005F6730) * 3 +
            ((ulonglong)
             (uint)(((int)uVar5 >> 0x1f) * -0x452cb512 +
                   (int)((ulonglong)uVar5 * 0xbad34aee >> 0x20)) << 0x20 |
            (ulonglong)uVar5 * 0xbad34aee & 0xffffffff) +
            ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)(2 - data_005F6730) * 0xbad34aee >> 0x20)));
    uVar6 = (uint)(uVar3 >> 0x20);
    iVar1 = (int)uVar6 >> 0x1f;
    lVar4 = (ulonglong)uVar6 * 0xd7b634db +
            ((ulonglong)(iVar1 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar3 & 0xffffffff) * 0xd7b634db >> 0x20)));
    uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
    lVar2 = (uVar3 & 0xffffffff) * 0x431bde82;
    uVar7 = (uint)((ulonglong)uVar6 * 0x431bde82);
    uVar5 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(u32)(((u64)(u32)((uint)lVar4) + (u32)((uint)lVar2)) >> 32);
    iVar9 = iVar1 * 0x431bde82 + (int)((ulonglong)uVar6 * 0x431bde82 >> 0x20) +
            ((int)uVar5 >> 0x1f) + ((int)uVar8 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar5) + (u32)(uVar8)) >> 32) +
            (uint)(u32)(((u64)(u32)(uVar5 + uVar8) + (u32)(uVar7)) >> 32);
    uVar5 = uVar5 + uVar8 + uVar7 >> 0x12 | iVar9 * 0x4000;
    if ((int)(uint)(-iVar1 + uVar5 < (uint)((int)data_005F66C0.unk_24 * 1000)) <=
        (int)((iVar9 >> 0x12) + (uint)(u32)(((u64)(u32)(-iVar1) + (u32)(uVar5)) >> 32))) {
      data_005F66C0.unk_1[0] = 0;
      data_005F6730 = 0;
      data_005F6734 = 0;
      data_005F6708 = 0;
      data_005F670A = 0;
    }
  }
  return;
}

