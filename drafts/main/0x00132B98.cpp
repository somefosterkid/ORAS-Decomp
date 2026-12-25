//! 0x00132B98 sub_main_00132B98
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_001323A8(int, Unk_main_vtable_005DF63C *);
extern "C" longlong sub_main_00132B98(uint *param_1,int param_2,Unk_main_vtable_005DF63C *param_3,uint param_4)
{
  uint uVar1;
  int xo_r0;
  int iVar2;
  Unk_main_vtable_005DF63C *pUVar3;
  uint uVar4;
  uint ua_r5;
  Unk_main_vtable_005DF63C *ua_r6;
  Unk_main_vtable_005DF63C *pUStack_28;
  uint uStack_24;
  
  iVar2 = -0x1f1fb93f;
  if ((int)param_4 < 0) {
    return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(iVar2));
  }
  pUVar3 = (Unk_main_vtable_005DF63C *)param_1[3];
  uVar1 = param_1[4];
  uVar4 = (int)param_3 - (int)pUVar3;
  if ((int)(param_4 - (uVar1 + (param_3 < pUVar3))) < 0 ==
      (SBORROW4(param_4,uVar1) != SBORROW4(param_4 - uVar1,(uint)(param_3 < pUVar3)))) {
    sub_main_001323A8((int)&pUStack_28,(Unk_main_vtable_005DF63C *)(*param_1 & 0xfffffffe));
    if (xo_r0 < 0) {
      param_1[3] = 0;
      param_1[4] = 0;
      uStack_24 = ua_r5;
      pUStack_28 = ua_r6;
    }
    else {
      param_1[4] = uStack_24;
      param_1[3] = (uint)pUStack_28;
    }
    param_2 = -(xo_r0 >> 0x1f);
    iVar2 = xo_r0;
    if ((param_2 != 0) ||
       (uVar4 = 0, iVar2 = -0x1f1fb93f,
       (int)(uStack_24 - (param_4 + (pUStack_28 < param_3))) < 0 !=
       (SBORROW4(uStack_24,param_4) != SBORROW4(uStack_24 - param_4,(uint)(pUStack_28 < param_3)))))
    { return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(iVar2)); }
  }
  param_1[1] = (uint)param_3;
  param_1[2] = param_4;
  return (ulonglong)uVar4 << 0x20;
}

