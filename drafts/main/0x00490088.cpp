//! 0x00490088 sub_main_00490088
#include "types.h"
#include "main/Unk_main_flow_003741F0_A0.h"
#include "main/Unk_main_flow_0048EBF4_A0.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DDC4C.h"
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005E118C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DDC4C * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" bool sub_main_00374C80(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, Unk_main_vtable_005DDA20 *, int, int);
extern "C" void sub_main_00381D8C(Unk_main_vtable_005DDC24 *);
extern "C" void sub_main_00381F48(Unk_main_vtable_005DDC4C *);
extern "C" undefined4 sub_main_0038B600(...);
extern "C" undefined4 sub_main_0038B928(...);
extern "C" void sub_main_00482458(Unk_main_vtable_005E118C *);
extern "C" void sub_main_0048F3F0(Unk_main_flow_0048EBF4_A0 *);
extern "C" int sub_main_004900BC(void);
extern "C" uint sub_main_004C9904(...);
extern "C" uint sub_main_004C9918(...);
extern "C" void sub_main_00490088(int param_1,int param_2,int param_3)
{
  int sk_00000028;
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005DDC24 *pUVar3;
  uint uVar4;
  Unk_main_vtable_005DDC4C *pUVar5;
  int *xo_r0;
  Unk_main_vtable_005E118C *pUVar6;
  int *xo_r0_00;
  int *piVar7;
  Unk_main_flow_0048EBF4_A0 *ua_r4;
  uint ua_r5;
  Unk_main_flow_003741F0_A0 *pUVar8;
  int ua_r6;
  undefined4 ua_r7;
  uint ist_00000028;
  uint ist_0000002c;
  
  while( true ) {
    uVar4 = sub_main_004C9918((byte *)(param_2 + (param_3 + param_1 * 0x10) * 4));
    if (uVar4 == 0) {
      *(undefined4 *)(ua_r4->m_pad5 + ua_r5 * 4) = ua_r7;
    }
    else {
      pUVar5 = (Unk_main_vtable_005DDC4C *)
               _Z12sub_001235A8jPv(0x10,
                                   *(Unk_main_vtable_005DDC08 **)ua_r4->m_pad0);
      piVar7 = (int *)0x0;
      if (pUVar5 != (Unk_main_vtable_005DDC4C *)0x0) {
        sub_main_00381F48(pUVar5);
        piVar7 = xo_r0;
      }
      *(int **)(ua_r4->m_pad5 + ua_r5 * 4) = piVar7;
      (**(code **)(*piVar7 + 0xc))
                (piVar7,*(undefined4 *)(ua_r4->m_pad3 + 0x10),
                 *(undefined4 *)(ua_r4->m_pad3 + 0x10),
                 *(int *)(ua_r4->m_pad3 + 0x18) + *(int *)(ua_r6 + ua_r5 * 4) * 0x4c);
    }
    do {
      ua_r5 = ua_r5 + 1;
      if (1 < ua_r5) {
        pUVar8 = (Unk_main_flow_003741F0_A0 *)
                 (*(int *)(ua_r4->m_pad3 + 0x18) + (uint)*(ushort *)ua_r4->m_pad3 * 0x4c);
        bVar1 = sub_main_00374C80(pUVar8,*(Unk_main_vtable_005DDA20 **)(ua_r4->m_pad3 + 0x10),
                                  *(Unk_main_vtable_005DDA20 **)(ua_r4->m_pad3 + 0x10),0,1);
        if (!bVar1) {
          sub_main_0011F074(0, 0, 0);
        }
        pUVar6 = (Unk_main_vtable_005E118C *)
                 _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x17c,
                                     *(Unk_main_vtable_005DDC08 **)ua_r4->m_pad0);
        piVar7 = (int *)0x0;
        if (pUVar6 != (Unk_main_vtable_005E118C *)0x0) {
          sub_main_00482458(pUVar6);
          piVar7 = xo_r0_00;
        }
        *(int **)(ua_r4->m_pad5 + 8) = piVar7;
        (**(code **)(*piVar7 + 0x104))
                  (piVar7,*(undefined4 *)(ua_r4->m_pad3 + 0x10),
                   *(undefined4 *)(ua_r4->m_pad3 + 0x10),pUVar8);
        uVar4 = 0;
        ist_00000028 = (uint)*(ushort *)(ua_r4->m_pad3 + 6);
        ist_0000002c = (uint)*(ushort *)(ua_r4->m_pad3 + 8);
        do {
          if ((&sk_00000028)[uVar4] == 0) {
            ua_r6 = 1;
          }
          if ((&sk_00000028)[uVar4] != 0) {
            ua_r6 = 0;
          }
          if (*(int *)(ua_r4->m_pad5 + uVar4 * 4) != 0) {
            (**(code **)(**(int **)(ua_r4->m_pad5 + 8) + 0x108))
                      (*(int **)(ua_r4->m_pad5 + 8),*(undefined4 *)(ua_r4->m_pad3 + 0x10),
                       *(int *)(ua_r4->m_pad5 + uVar4 * 4),0);
            (**(code **)(**(int **)(ua_r4->m_pad5 + 8) + 0x100))
                      (*(int **)(ua_r4->m_pad5 + 8),uVar4);
            if (ua_r6 == 0) {
              (**(code **)(**(int **)(ua_r4->m_pad5 + 8) + 0xd4))
                        (*(int **)(ua_r4->m_pad5 + 8),uVar4);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 2);
        (**(code **)((int)ua_r4->m_0 + 0x3c))();
        sub_main_0048F3F0(ua_r4);
        sub_main_0038B600((Unk_main_vtable_005DDF40 *)ua_r4->m_fc,
                          *(Unk_main_vtable_005DDC80 **)(ua_r4->m_pad5 + 8),
                          *(Unk_main_vtable_005DDCC8 **)(ua_r4->m_pad2 + 8));
        sub_main_0038B928((Unk_main_vtable_005DDCC8 *)ua_r4->m_fc,
                          *(Unk_main_vtable_005DDC80 **)(ua_r4->m_pad5 + 8),
                          *(uint *)(ua_r4->m_pad2 + 0xc));
        return;
      }
      iVar2 = *(int *)(ua_r6 + ua_r5 * 4);
    } while (iVar2 == 0);
    uVar4 = sub_main_004C9904((byte *)(*(int *)(ua_r4->m_pad3 + 0x18) + iVar2 * 0x4c));
    if (uVar4 != 0) break;
    param_1 = *(int *)(ua_r6 + ua_r5 * 4);
    param_2 = *(int *)(ua_r4->m_pad3 + 0x18);
    param_3 = param_1 * 3;
  }
  pUVar3 = (Unk_main_vtable_005DDC24 *)
           _Z12sub_001235A8jPv(0x1C,
                               *(Unk_main_vtable_005DDC08 **)ua_r4->m_pad0);
  if (pUVar3 != (Unk_main_vtable_005DDC24 *)0x0) {
    sub_main_00381D8C(pUVar3);
  }
  sub_main_004900BC();
  return;
}

