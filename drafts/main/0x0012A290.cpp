//! 0x0012A290 sub_main_0012A290
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0013EB2C(uint *param_1,undefined4 param_2,uint param_3,uint param_4, undefined4 param_5);
extern "C" void sub_main_001426E4(int param_1);
extern int data_006174E0;
extern int data_006174E4;
extern int data_006174E8;
extern int data_006174EC;
extern "C" void sub_main_0012A290(void)
{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lStack_18;
  
  if ((int)data_006173F0.((u32)((ulonglong)(m_unk0) >> 448)) <= (int)data_006173F0.((u32)((ulonglong)(m_unk0) >> 416))) {
    if (data_006173F0.m_unk0[1] != 0) {
      uVar2 = (ulonglong)(uint)data_006173F0.m_unk0[1];
      if (data_006173F0.((u32)((ulonglong)(m_unk0) >> 224)) != 0) {
        uVar2 = (*(code *)data_006173F0.((u32)((ulonglong)(m_unk0) >> 224)))();
      }
      uVar1 = (uint)(uVar2 >> 0x20);
      armintr_svc40();
      lStack_18 = (uVar2 & 0xffffffff) * 3 +
                  ((ulonglong)
                   (uint)(((int)uVar1 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)uVar1 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)uVar1 * 0xbad34aee & 0xffffffff) +
                  ((ulonglong)(uVar1 * 3) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xbad34aee >> 0x20)));
      uVar3 = sub_main_0013EB2C(&lStack_18,7,0xe353f7cf,0x20c49ba5,7);
      data_006174E0 = (uint)uVar3 - data_006174E8;
      data_006174E4 = (int)((ulonglong)uVar3 >> 0x20) -
                     (data_006174EC + (uint)((uint)uVar3 < data_006174E8));
      data_006173F0.m_unk0[1] = 0;
    }
    return;
  }
  data_006173F0.m_unk0._52_4_ = data_006173F0.((u32)((ulonglong)(m_unk0) >> 416)) + 1;
  sub_main_001426E4();
  return;
}

