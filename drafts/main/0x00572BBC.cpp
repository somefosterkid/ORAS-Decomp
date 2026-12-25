//@flags: fpreg
//! 0x00572BBC sub_main_00572BBC
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int);
extern "C" void sub_main_00163EB4(...);
extern "C" void sub_main_00572BBC(s32 unused1, s32 unused, uint *param_1, Unk_163EB4 *param_2, Unk_163EB4 *param_3)
{
  Unk_163EB4 *param_2_c = param_2;
  uint *param_1_c = param_1;
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  Unk_163EB4 *src;
  Unk_163EB4 *pUVar9;
  uint uVar10;
  
  pUVar9 = (Unk_163EB4 *)param_1_c[1];
  uVar7 = (int)((int)pUVar9 - *param_1_c) / 0xc;
  if (uVar7 < (uint)((int)(param_1_c[2] - *param_1_c) / 0xc)) {
    param_1_c[1] = (uint)(pUVar9 + 1);
    if (pUVar9 != (Unk_163EB4 *)0x0) {
      uVar8 = pUVar9[-1].m_8;
      uVar7 = pUVar9[-1].m_4;
      pUVar9->m_0 = pUVar9[-1].m_0;
      pUVar9->m_4 = uVar7;
      pUVar9->m_8 = uVar8;
    }
    src = pUVar9 + -1;
    if (param_2_c != src) {
        for (;;) {
          pUVar9 = pUVar9 + -1;
          src = src + -1;
          sub_main_00163EB4(pUVar9,src);
            if (!(param_2_c != src)) break;
        }
    }
    sub_main_00163EB4(unused,param_1);
    return;
  }
  uVar8 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
  if (uVar8 < uVar7 + 0x20) {
    uVar8 = uVar7 + 0x20;
  }
  puVar2 = (uint *)(uVar8 * 0xc);
  _Z12sub_00184910j(unused1, unused, param_1, param_2_c);
  puVar3 = puVar2;
  {
      pUVar9 = (Unk_163EB4 *)*param_1_c;
      if (pUVar9 != param_2_c) {
          for (;;) {
            if (puVar3 != (uint *)0x0) {
              uVar7 = pUVar9->m_4;
              uVar10 = pUVar9->m_8;
              *puVar3 = pUVar9->m_0;
              puVar3[1] = uVar7;
              puVar3[2] = uVar10;
            }
            puVar3 = puVar3 + 3;
              pUVar9 = pUVar9 + 1;
              if (!(pUVar9 != param_2_c)) break;
          }
      }
  }
  puVar3 = puVar2 + ((int)((int)param_2_c - *param_1_c) / 0xc) * 3;
  if (puVar3 != (uint *)0x0) {
    uVar7 = param_3->m_4;
    uVar10 = param_3->m_8;
    *puVar3 = param_3->m_0;
    puVar3[1] = uVar7;
    puVar3[2] = uVar10;
  }
  pUVar9 = (Unk_163EB4 *)param_1_c[1];
  puVar3 = puVar2 + ((int)((int)param_2_c - *param_1_c) / 0xc) * 3;
  if (param_2_c != pUVar9) {
      for (;;) {
        puVar4 = puVar3 + 3;
        if (puVar4 != (uint *)0x0) {
          uVar7 = param_2_c->m_4;
          uVar10 = param_2_c->m_8;
          *puVar4 = param_2_c->m_0;
          puVar3[4] = uVar7;
          puVar3[5] = uVar10;
        }
        puVar3 = puVar4;
          param_2_c = param_2_c + 1;
          if (!(param_2_c != pUVar9)) break;
      }
  }
  uVar10 = param_1_c[1];
  uVar6 = *param_1_c;
  uVar7 = uVar10;
  if (uVar10 <= uVar6) {
    uVar7 = 0;
  }
  uVar1 = (int)(uVar10 - uVar6) / 0xc;
  if (uVar6 < uVar10) {
    uVar7 = uVar1 & 1;
  }
  {
      iVar5 = uVar7 + 1;
      if (iVar5 < (int)(uVar1 + 1)) {
          for (;;) {
              iVar5 = iVar5 + 2;
              if (!(iVar5 < (int)(uVar1 + 1))) break;
          }
      }
  }
  sub_main_00160F18(uVar6);
  *param_1_c = (uint)puVar2;
  param_1_c[1] = (uint)(puVar2 + uVar1 * 3 + 3);
  param_1_c[2] = (uint)(puVar2 + uVar8 * 3);
  return;
}

