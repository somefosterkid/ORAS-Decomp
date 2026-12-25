//! 0x002B0284 sub_main_002B0284
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_0013EBCC(...);
extern "C" int sub_main_0014643C(...);
extern "C" int sub_main_00173514(...);
extern "C" undefined4 sub_main_002ADF5C(...);
extern "C" uint sub_main_002E6444(...);
extern "C" undefined4 sub_main_002B0284(Unk_main_vtable_005DAC48 *param_1,int param_2)
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [12];
  Unk_main_vtable_005DAC48 *pUStack_2c;
  int iStack_28;
  
  uVar4 = 0;
  if ((param_2 != 0) &&
     (pUStack_2c = param_1, iStack_28 = param_2, iVar2 = sub_main_0013EBCC(param_1, param_2, param_1), uVar4 = 0,
     iVar2 != 0)) {
    uStack_50 = 0;
    uStack_4c = 0;
    uVar3 = sub_main_002E6444(&uStack_50, 0);
    if ((uVar3 & 0x80000000) == 0) {
      sub_main_0014643C(&uStack_48);
      iVar2 = (int)uStack_4c >> 0x1f;
      lVar1 = (ulonglong)uStack_4c * 0xd7b634db +
              ((ulonglong)(iVar2 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((ulonglong)uStack_50 * 0xd7b634db >> 0x20)));
      uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar5 = (uint)((ulonglong)uStack_4c * 0x431bde82);
      uVar3 = (int)((ulonglong)uStack_50 * 0x431bde82 >> 0x20) +
              (uint)(u32)(((u64)(u32)((uint)lVar1) + (u32)((uint)((ulonglong)uStack_50 * 0x431bde82))) >> 32);
      iVar6 = iVar2 * 0x431bde82 + (int)((ulonglong)uStack_4c * 0x431bde82 >> 0x20) +
              ((int)uVar3 >> 0x1f) + ((int)uVar7 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(uVar7)) >> 32) +
              (uint)(u32)(((u64)(u32)(uVar3 + uVar7) + (u32)(uVar5)) >> 32);
      uVar3 = uVar3 + uVar7 + uVar5 >> 0x12 | iVar6 * 0x4000;
      uVar5 = uVar3 + -iVar2;
      iStack_40 = uVar5 + uStack_48;
      iStack_3c = iStack_44 + (iVar6 >> 0x12) + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(-iVar2)) >> 32) +
                  (uint)(u32)(((u64)(u32)(uVar5) + (u32)(uStack_48)) >> 32);
      uVar4 = sub_main_002ADF5C(auStack_38,&iStack_40);
      sub_main_00173514(iStack_28,uVar4);
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

