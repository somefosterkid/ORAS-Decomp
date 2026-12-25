//@flags: O2
//! 0x0010D8E4 sub_main_0010D8E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_0011871C(undefined4 *param_1);
extern "C" void sub_main_0014643C(undefined4 *param_1);
extern undefined4 * data_0063107C;
extern "C" void sub_main_0010D8E4(int param_1)
{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_28 = param_1;
  sub_main_0014643C(&uStack_38);
  uVar9 = (uint)((ulonglong)uStack_38 * 1000000);
  sub_main_0011871C(&uStack_30);
  puVar3 = data_0063107C;
  uVar4 = uVar9 - uStack_30;
  uVar6 = (iStack_34 * 1000000 + (int)((ulonglong)uStack_38 * 1000000 >> 0x20)) -
          (iStack_2c + (uint)(uVar9 < uStack_30));
  iVar7 = (int)uVar6 >> 0x1f;
  lVar2 = (ulonglong)uVar6 * 0xd7b634db +
          ((ulonglong)(iVar7 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar4 * 0xd7b634db >> 0x20)));
  lVar1 = (ulonglong)uVar4 * 0x431bde82;
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar6 * 0x431bde82);
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(u32)(((u64)(u32)((uint)lVar2) + (u32)((uint)lVar1)) >> 32);
  iVar8 = 0x26f;
  data_0063107C[1] =
       iStack_28 +
       ((uVar4 + uVar11 + uVar9 >> 0x12 |
        (iVar7 * 0x431bde82 + (int)((ulonglong)uVar6 * 0x431bde82 >> 0x20) +
         ((int)uVar4 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar4) + (u32)(uVar11)) >> 32) +
        (uint)(u32)(((u64)(u32)(uVar4 + uVar11) + (u32)(uVar9)) >> 32)) * 0x4000) - iVar7);
  iVar5 = 1;
  iVar7 = 0;
  do {
    iVar8 = iVar8 + -1;
    iVar10 = (puVar3[iVar7 + 1] ^ (uint)puVar3[iVar7 + 1] >> 0x1e) * 0x6c078965 + iVar5;
    iVar5 = iVar5 + 1;
    puVar3[iVar7 + 2] = iVar10;
    iVar7 = iVar7 + 1;
  } while (iVar8 != 0);
  *puVar3 = 0;
  return;
}

