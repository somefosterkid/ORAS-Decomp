//@flags: fpregO2
//! 0x00572E44 sub_main_00572E44
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163EB4(...);
extern "C" void sub_main_00572E44(uint *param_1,Unk_163EB4 *param_2)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  Unk_163EB4 *pUVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  Unk_163EB4 *src;
  Unk_163EB4 *self;
  uint uVar10;
  
  self = (Unk_163EB4 *)param_1[1];
  if (self != (Unk_163EB4 *)param_1[2]) {
    param_1[1] = (uint)(self + 1);
    if (self != (Unk_163EB4 *)0x0) {
      uVar8 = param_2->m_4;
      uVar9 = param_2->m_0;
      self->m_8 = param_2->m_8;
      self->m_4 = uVar8;
      self->m_0 = uVar9;
    }
    return;
  }
  uVar8 = (int)((int)self - *param_1) / 0xc;
  if (uVar8 < (uint)((int)((int)param_1[2] - *param_1) / 0xc)) {
    param_1[1] = (uint)(self + 1);
    if (self != (Unk_163EB4 *)0x0) {
      uVar9 = self[-1].m_8;
      uVar8 = self[-1].m_4;
      self->m_0 = self[-1].m_0;
      self->m_4 = uVar8;
      self->m_8 = uVar9;
    }
    src = self + -1;
    pUVar6 = self;
    while (self != src) {
      pUVar6 = pUVar6 + -1;
      src = src + -1;
      sub_main_00163EB4(pUVar6,src);
    }
    sub_main_00163EB4(self,param_2);
    return;
  }
  uVar9 = uVar8 + (uVar8 >> 1) + (uVar8 >> 3);
  if (uVar9 < uVar8 + 0x20) {
    uVar9 = uVar8 + 0x20;
  }
  puVar2 = (uint *)(uVar9 * 0xc);
  _Z12sub_00184910j();
  puVar3 = puVar2;
  for (pUVar6 = (Unk_163EB4 *)*param_1; pUVar6 != self; pUVar6 = pUVar6 + 1) {
    if (puVar3 != (uint *)0x0) {
      uVar8 = pUVar6->m_4;
      uVar10 = pUVar6->m_8;
      *puVar3 = pUVar6->m_0;
      puVar3[1] = uVar8;
      puVar3[2] = uVar10;
    }
    puVar3 = puVar3 + 3;
  }
  puVar3 = puVar2 + ((int)((int)self - *param_1) / 0xc) * 3;
  if (puVar3 != (uint *)0x0) {
    uVar8 = param_2->m_4;
    uVar10 = param_2->m_8;
    *puVar3 = param_2->m_0;
    puVar3[1] = uVar8;
    puVar3[2] = uVar10;
  }
  pUVar6 = (Unk_163EB4 *)param_1[1];
  puVar3 = puVar2 + ((int)((int)self - *param_1) / 0xc) * 3;
  for (; self != pUVar6; self = self + 1) {
    puVar4 = puVar3 + 3;
    if (puVar4 != (uint *)0x0) {
      uVar8 = self->m_4;
      uVar10 = self->m_8;
      *puVar4 = self->m_0;
      puVar3[4] = uVar8;
      puVar3[5] = uVar10;
    }
    puVar3 = puVar4;
  }
  uVar10 = param_1[1];
  uVar7 = *param_1;
  uVar8 = uVar10;
  if (uVar10 <= uVar7) {
    uVar8 = 0;
  }
  uVar1 = (int)(uVar10 - uVar7) / 0xc;
  if (uVar7 < uVar10) {
    uVar8 = uVar1 & 1;
  }
  for (iVar5 = uVar8 + 1; iVar5 < (int)(uVar1 + 1); iVar5 = iVar5 + 2) {
  }
  sub_main_00160F18(uVar7);
  *param_1 = (uint)puVar2;
  param_1[1] = (uint)(puVar2 + uVar1 * 3 + 3);
  param_1[2] = (uint)(puVar2 + uVar9 * 3);
  return;
}

