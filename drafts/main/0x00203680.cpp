//! 0x00203680 sub_main_00203680
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int sub_main_00191010(Unk_main_vtable_005DAC48 *, short *, int);
extern "C" bool sub_main_0020338C(Unk_main_vtable_005DAA64 *, Unk_main_vtable_005DAE24 *, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_0030182C(void *);
extern "C" int sub_main_0052B888(...);
extern "C" undefined4 sub_main_00203680(Unk_main_vtable_005DAA64 *param_1,short *param_2,uint param_3,uint param_4)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *xo_r0;
  uint *puVar4;
  code *pcVar5;
  Unk_main_vtable_005DAC48 *pUVar6;
  uint uVar7;
  uint uStack_28;
  
  uVar7 = 0;
  uStack_28 = param_4;
  iVar2 = sub_main_0052B888(param_1,(undefined2 *)&uStack_28);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = uStack_28 & 0xffff;
  }
  if (iVar2 != 0 && uVar3 != 0) {
    iVar2 = uVar3 * 3;
    pUVar6 = (Unk_main_vtable_005DAC48 *)0x0;
    if (iVar2 != 0) {
      _Z12sub_00184910j(iVar2 + 4);
      pUVar6 = (Unk_main_vtable_005DAC48 *)(xo_r0 + 1);
      *xo_r0 = iVar2;
    }
    bVar1 = sub_main_0020338C(param_1,(Unk_main_vtable_005DAE24 *)pUVar6,
                              (Unk_main_vtable_005E1930 *)(uStack_28 & 0xffff));
    uVar7 = (uint)bVar1;
    if ((int)param_3 < iVar2) {
      *(undefined1 *)((int)pUVar6 + (param_3 - 1)) = 0;
    }
    sub_main_00191010(pUVar6,param_2,param_3);
    param_2[param_3 - 1] = 0;
    if (param_3 < (uStack_28 & 0xffff)) {
      puVar4 = (uint *)0x1;
      bVar1 = pUVar6 == (Unk_main_vtable_005DAC48 *)0x0;
      param_1->m_4 = 1;
      if (!bVar1) {
        puVar4 = &pUVar6[-1].m_bf4;
        bVar1 = puVar4 == (uint *)0x0;
      }
      if (!bVar1) {
        pcVar5 = (code *)puVar4[-2];
        if (pcVar5 == (code *)0x0) {
          sub_main_0030182C((void *)((int)(puVar4 + -2)));
        }
        else {
          (*pcVar5)();
        }
      }
      return 0;
    }
    if ((pUVar6 != (Unk_main_vtable_005DAC48 *)0x0) &&
       (pUVar6 != (Unk_main_vtable_005DAC48 *)(0x4))) {
      pcVar5 = (code *)pUVar6[-1].m_bec;
      if (pcVar5 == (code *)0x0) {
        sub_main_0030182C((void *)((int)&pUVar6[-1].m_bec));
      }
      else {
        (*pcVar5)();
      }
    }
  }
  return uVar7;
}

