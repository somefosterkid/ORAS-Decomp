//! 0x001245C8 sub_main_001245C8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_00123FA8(uint *, Unk_main_vtable_005E1930 *, int);
extern "C" int sub_main_0012403C(byte *);
extern "C" void sub_main_00125140(int, int);
extern "C" void sub_main_00132218(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" uint sub_main_00132378(uint *);
extern "C" int sub_main_00132C40(...);
extern "C" int sub_main_0013E878(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" int sub_main_001245C8(undefined4 *param_1,uint *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005D66D0 *param_4,int param_5)
{
  int xo_r0;
  int iVar1;
  uint uVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  bool bVar5;
  ulonglong uVar6;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  Unk_main_vtable_005DDC08 *pUStack_40;
  uint uStack_3c;
  undefined4 *puStack_34;
  uint *puStack_30;
  Unk_main_vtable_005E1930 *pUStack_2c;
  Unk_main_vtable_005D66D0 *pUStack_28;
  
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  puStack_34 = param_1;
  puStack_30 = param_2;
  pUStack_2c = param_3;
  pUStack_28 = param_4;
  sub_main_00123FA8(&uStack_54,param_3,1);
  iVar1 = xo_r0;
  if (xo_r0 < 0) {
joined_r0x001244b4:
    if ((uStack_54 & 0xfffffffe) != 0) {
      if ((uStack_54 & 1) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C((byte *)(uStack_54 & 0xfffffffe));
    }
    return iVar1;
  }
  uVar6 = ((uint)(param_4) % (uint)(0x4));
  pUVar3 = param_4;
  if ((uVar6 & 0xff00000000) != 0) {
    pUVar3 = (Unk_main_vtable_005D66D0 *)((int)param_4 + (4 - ((uint)(uVar6 >> 0x20) & 0xff)));
  }
  iVar1 = sub_main_0013E878(&uStack_54,(Unk_main_vtable_005DF63C *)&pUStack_40);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x12450c);
  }
  bVar5 = (Unk_main_vtable_005DDC08 *)(param_5 - ((int)pUVar3 - (int)param_4)) < pUStack_40;
  if ((int)-(uStack_3c + bVar5) < 0 == (SBORROW4(0,uStack_3c) != SBORROW4(-uStack_3c,(uint)bVar5)))
  {
    iVar1 = sub_main_00132C40(&uStack_54,(int *)&pUStack_40,(Unk_main_vtable_005D79E8 *)pUVar3,
                              pUStack_40);
    if (iVar1 < 0) {
      sub_main_00125140(iVar1,0x124578);
    }
    if ((uStack_54 & 0xfffffffe) != 0) {
      if ((uStack_54 & 1) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C((byte *)(uStack_54 & 0xfffffffe));
      uStack_54 = 0;
    }
    pUVar4 = (Unk_main_vtable_005D66D0 *)(pUVar3->unk_1F + (int)(pUStack_40->m_unk8 + -0x27));
    uVar6 = ((uint)(pUVar4) % (uint)(0x4));
    if ((uVar6 & 0xff00000000) != 0) {
      pUVar4 = (Unk_main_vtable_005D66D0 *)((int)pUVar4 + (4 - ((uint)(uVar6 >> 0x20) & 0xff)));
    }
    uVar2 = sub_main_00132378((uint *)pUVar3);
    if (uVar2 <= (uint)(param_5 - ((int)pUVar4 - (int)param_4))) {
      sub_main_00132218(pUVar3,pUVar4);
      *(Unk_main_vtable_005D66D0 * *)param_1 = pUVar4;
      iVar1 = 0;
      *puStack_30 = uVar2;
      goto joined_r0x001244b4;
    }
  }
  if ((uStack_54 & 0xfffffffe) != 0) {
    if ((uStack_54 & 1) != 0) {
      sub_main_00146078();
    }
    sub_main_0012403C((byte *)(uStack_54 & 0xfffffffe));
  }
  return -0x379efc0d;
}

