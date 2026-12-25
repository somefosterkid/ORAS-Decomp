//! 0x0011D8C0 sub_main_0011D8C0
#include "types.h"
#include "armintr.h"
extern int data_006173F0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012A290(int);
extern "C" void sub_main_0013015C(...);
extern "C" undefined8 sub_main_0013EB2C(longlong *, int, int, int, int);
extern "C" void sub_main_00142B24(void);
extern "C" void sub_main_00142C10(void);
extern int data_006174D8;
extern int data_006174DC;
extern "C" void sub_main_0011D8C0(int *param_1,uint param_2)
{
  uint uVar1;
  uint xo_r0;
  uint xo_r1;
  int iVar2;
  uint ir_r2;
  uint xo_r2;
  uint xo_r2_00;
  uint xo_r2_01;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lStack_38;
  longlong lStack_30;
  
  if ((char)param_1[5] != '\0') {
    uVar1 = (uint)data_006173F0.m_unk0[0];
    if (uVar1 == 0) {
      sub_main_0013015C(*(uint *)(*param_1 + param_1[3] * 0x1c),*param_1);
      sub_main_00142C10();
      sub_main_00142B24();
      uVar1 = xo_r2_01;
    }
    else {
      armintr_svc40();
      sub_main_0013015C(*(uint *)(*param_1 + param_1[3] * 0x1c),param_1[3] * 7);
      sub_main_00142C10();
      sub_main_00142B24();
      armintr_svc40();
      lStack_38 = (ulonglong)xo_r0 * 3 +
                  ((ulonglong)
                   (uint)(((int)xo_r1 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)xo_r1 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)xo_r1 * 0xbad34aee & 0xffffffff) +
                  ((ulonglong)(xo_r1 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)xo_r0 * 0xbad34aee >> 0x20)));
      lStack_30 = (ulonglong)uVar1 * 3 +
                  ((ulonglong)
                   (uint)(((int)param_2 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)param_2 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)param_2 * 0xbad34aee & 0xffffffff) +
                  ((ulonglong)(param_2 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar1 * 0xbad34aee >> 0x20)));
      uVar3 = sub_main_0013EB2C(&lStack_38,(int)((ulonglong)lStack_30 >> 0x20),0xe353f7cf,0x20c49ba5
                                ,7);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      uVar4 = sub_main_0013EB2C(&lStack_30,iVar2,0xe353f7cf,0x20c49ba5,7);
      data_006174D8 = (uint)uVar3 - (uint)uVar4;
      data_006174DC = iVar2 - ((int)((ulonglong)uVar4 >> 0x20) + (uint)((uint)uVar3 < (uint)uVar4));
      uVar1 = xo_r2;
      if (data_006173F0.m_unk0[1] != 0) {
        sub_main_0012A290(0xffffffff);
        uVar1 = xo_r2_00;
      }
    }
    *(undefined1 *)(param_1 + 5) = 0;
    if (param_1[4] != -1) {
      sub_main_0013015C(*(uint *)(*param_1 + param_1[4] * 0x1c),*param_1,uVar1);
      return;
    }
  }
  return;
}

