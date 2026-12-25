//! 0x0044893C sub_main_0044893C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void * _Z12sub_0014E380v(...);
extern "C" ulonglong sub_main_0010D53C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_0044893C(uint param_1,Unk_main_vtable_005E1930 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAE24 *param_4,byte param_5)
{
  int sk_ffffff82;
  int sk_ffffff9c;
  longlong lVar1;
  longlong lVar2;
  void *pvVar3;
  uint xo_r1;
  Unk_main_vtable_005DAE24 *xo_r3;
  Unk_main_vtable_005DAE24 *xo_r3_00;
  uint uVar4;
  ulonglong uVar5;
  undefined2 uStack_80;
  byte bStack_40;
  byte bStack_3f;
  byte bStack_3e;
  uint uStack_38;
  uint uStack_34;
  Unk_main_vtable_005D66D0 *pUStack_30;
  Unk_main_vtable_005D66D0 *pUStack_2c;
  Unk_main_vtable_005DAE24 *pUStack_28;
  
  uStack_34 = param_1;
  pUStack_30 = (Unk_main_vtable_005D66D0 *)param_2;
  pUStack_2c = param_3;
  pUStack_28 = param_4;
  pvVar3 = _Z12sub_0014E380v();
  uStack_38 = **(int **)((int)pvVar3 + 0x1c) + 0x27ed8;
  armintr_svc40();
  uVar5 = (ulonglong)uStack_38 * 3 +
          ((ulonglong)
           (uint)(((int)xo_r1 >> 0x1f) * -0x452cb512 +
                 (int)((ulonglong)xo_r1 * 0xbad34aee >> 0x20)) << 0x20 |
          (ulonglong)xo_r1 * 0xbad34aee & 0xffffffff) +
          ((ulonglong)(xo_r1 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uStack_38 * 0xbad34aee >> 0x20)));
  uVar4 = (uint)(uVar5 >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0xd7b634db +
          ((ulonglong)(((int)uVar4 >> 0x1f) * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar5 & 0xffffffff) * 0xd7b634db >> 0x20)));
  lVar1 = (uVar5 & 0xffffffff) * 0x431bde82;
  bStack_3e = (char)((int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2) +
                     (int)((ulonglong)lVar2 >> 0x20) + uVar4 * 0x431bde82 >> 0x12) -
              (char)((longlong)uVar5 >> 0x3f);
  uStack_80 = (undefined2)uStack_34;
  bStack_3f = param_5;
  bStack_40 = (byte)pUStack_28;
  uVar5 = sub_main_0010D53C((Unk_main_vtable_005D66D0 *)0xff);
  bStack_3e = (byte)uVar5;
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)&sk_ffffff82,pUStack_30,
                    (Unk_main_vtable_005E1930 *)0x1a,xo_r3);
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)&sk_ffffff9c,pUStack_2c,
                    (Unk_main_vtable_005E1930 *)0x24,xo_r3_00);
  sub_main_00460BD0(uStack_38,(Unk_main_vtable_005E1930 *)&uStack_80,0xb,
                    (Unk_main_vtable_005DAE24 *)0x0);
  return;
}

