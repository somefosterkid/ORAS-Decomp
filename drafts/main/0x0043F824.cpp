//@flags: O2
//! 0x0043F824 sub_main_0043F824
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" int sub_0014EA9C(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void * _Z12sub_0014E380v(...);
extern "C" longlong sub_main_0013EB2C(ulonglong *, int, int, int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 *sub_main_003016E0(int *, int);
extern "C" int sub_main_00440194(int, int, int);
extern "C" longlong sub_main_004EAA14(...);
extern "C" void sub_main_0043F824(int param_1,byte *param_2,int param_3,Unk_main_vtable_005DAE24 *param_4, int param_5,int param_6)
{
  byte bVar1;
  ulonglong uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uStack_40;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  Unk_main_vtable_005DAE24 *pUStack_2c;
  
  iStack_38 = param_1;
  pbStack_34 = param_2;
  iStack_30 = param_3;
  pUStack_2c = param_4;
  if (((param_5 != 0 || param_6 != 0) && (param_2[1] < 6)) && (*param_2 < 7)) {
    if (*param_2 != 0) {
      pvVar3 = _Z12sub_0014E380v();
      lVar14 = sub_main_004EAA14(**(int **)((int)pvVar3 + 0x1c) + 0x129a0);
      if (lVar14 == ((ulonglong)(param_6) << 32 | (ulonglong)(u32)(param_5))) goto LAB_0043f6cc;
      uVar9 = 0;
      do {
        iVar10 = param_1 + uVar9 * 0x3f0;
        if ((pUStack_2c == *(Unk_main_vtable_005DAE24 **)(iVar10 + 0x43c) &&
             iStack_30 == *(int *)(iVar10 + 0x438)) &&
           ((Unk_main_vtable_005DAE24 *)param_6 == *(Unk_main_vtable_005DAE24 **)(iVar10 + 0x444) &&
            param_5 == *(int *)(iVar10 + 0x440))) {
          bVar1 = pbStack_34[1];
          sub_main_00300CDC((Unk_main_vtable_005DAE24 *)
                            (param_1 + uVar9 * 0x3f0 + (uint)bVar1 * 0xa2 + 0x450),
                            (Unk_main_vtable_005D66D0 *)(pbStack_34 + 2),
                            (Unk_main_vtable_005E1930 *)0xa2,
                            *(Unk_main_vtable_005DAE24 **)(iVar10 + 0x444));
          uVar6 = iVar10 + (uint)bVar1;
          *(undefined1 *)(uVar6 + 0x81c) = 1;
          armintr_svc40();
          uStack_40 = uStack_40 & 0xffffffff00000000;
          uVar2 = ((ulonglong)
                   (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) + 3 + ((ulonglong)(uVar6 * 3) << 0x20)
          ;
          uVar7 = (uint)(uVar2 >> 0x20);
          iVar5 = (int)uVar7 >> 0x1f;
          lVar15 = (ulonglong)uVar7 * 0xd7b634db +
                   ((ulonglong)(iVar5 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20)));
          uVar11 = (uint)((ulonglong)lVar15 >> 0x20);
          lVar14 = (uVar2 & 0xffffffff) * 0x431bde82;
          uVar6 = (uint)((ulonglong)uVar7 * 0x431bde82);
          uVar4 = (int)((ulonglong)lVar14 >> 0x20) + (uint)CARRY4((uint)lVar14,(uint)lVar15);
          iVar8 = ((int)uVar4 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar4,uVar11) +
                  iVar5 * 0x431bde82 + (int)((ulonglong)uVar7 * 0x431bde82 >> 0x20) +
                  (uint)CARRY4(uVar4 + uVar11,uVar6);
          uVar6 = uVar4 + uVar11 + uVar6 >> 0x12 | iVar8 * 0x4000;
          *(uint *)(iVar10 + 0x448) = uVar6 + -iVar5;
          *(uint *)(iVar10 + 0x44c) = (iVar8 >> 0x12) + (uint)CARRY4(uVar6,-iVar5);
          if (uVar9 != 0xffffffff) goto LAB_0043f854;
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x1e);
      uVar9 = 0;
      do {
        iVar10 = param_1 + uVar9 * 0x3f0;
        uVar6 = *(uint *)(iVar10 + 0x43c);
        uVar4 = *(uint *)(iVar10 + 0x438) | uVar6;
        if (uVar4 == 0) {
          uVar6 = *(uint *)(iVar10 + 0x444);
          uVar4 = *(uint *)(iVar10 + 0x440) | uVar6;
          if (uVar4 == 0) {
            iVar5 = param_1 + uVar9 * 0x3f0;
            piVar13 = (int *)(iVar5 + 0x438);
            sub_main_003016E0(piVar13,0x3f0);
            bVar1 = pbStack_34[1];
            *piVar13 = iStack_30;
            *(Unk_main_vtable_005DAE24 **)(iVar5 + 0x43c) = pUStack_2c;
            *(int *)(iVar10 + 0x444) = param_6;
            *(int *)(iVar10 + 0x440) = param_5;
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(iVar10 + (uint)bVar1 * 0xa2 + 0x450),
                              (Unk_main_vtable_005D66D0 *)(pbStack_34 + 2),
                              (Unk_main_vtable_005E1930 *)0xa2,pUStack_2c);
            uVar6 = iVar10 + (uint)bVar1;
            *(undefined1 *)(uVar6 + 0x81c) = 1;
            armintr_svc40();
            uVar2 = ((ulonglong)
                     (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                           (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
                    (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) + 3 +
                    ((ulonglong)(uVar6 * 3) << 0x20);
            uVar6 = (uint)(uVar2 >> 0x20);
            iVar5 = (int)uVar6 >> 0x1f;
            lVar15 = (ulonglong)uVar6 * 0xd7b634db +
                     ((ulonglong)(iVar5 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20)));
            uStack_40 = uStack_40 & 0xffffffff00000000;
            uVar11 = (uint)((ulonglong)lVar15 >> 0x20);
            lVar14 = (uVar2 & 0xffffffff) * 0x431bde82;
            uVar4 = (uint)((ulonglong)uVar6 * 0x431bde82);
            uVar7 = (int)((ulonglong)lVar14 >> 0x20) + (uint)CARRY4((uint)lVar14,(uint)lVar15);
            iVar8 = ((int)uVar7 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar7,uVar11) +
                    iVar5 * 0x431bde82 + (int)((ulonglong)uVar6 * 0x431bde82 >> 0x20) +
                    (uint)CARRY4(uVar4,uVar7 + uVar11);
            uVar6 = iVar8 >> 0x12;
            uVar4 = uVar4 + uVar7 + uVar11 >> 0x12 | iVar8 * 0x4000;
            *(uint *)(iVar10 + 0x448) = uVar4 + -iVar5;
            *(uint *)(iVar10 + 0x44c) = uVar6 + CARRY4(uVar4,-iVar5);
            uVar4 = uVar9;
            if (uVar9 != 0xffffffff) goto LAB_0043f854;
            break;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x1e);
      armintr_svc40();
      uStack_40 = (ulonglong)uVar4 * 3 +
                  ((ulonglong)
                   (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) +
                  ((ulonglong)(uVar6 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar4 * 0xbad34aee >> 0x20)));
      lVar15 = sub_main_0013EB2C(&uStack_40,0x12,0xd7b634db,0x431bde82,0x12);
      puVar12 = (uint *)(param_1 + 0x448);
      iVar10 = 0x1e;
      lVar14 = lVar15;
      do {
        uVar9 = (uint)((ulonglong)lVar14 >> 0x20);
        uVar6 = *puVar12;
        uVar4 = puVar12[1];
        if (((uint)((uint)lVar15 - uVar6 < 0xea61) <=
             -((int)((ulonglong)lVar15 >> 0x20) - (uVar4 + ((uint)lVar15 < uVar6)))) &&
           (uVar4 <= uVar9 && (uint)((uint)lVar14 <= uVar6) <= uVar4 - uVar9)) {
          lVar14 = *(longlong *)puVar12;
        }
        iVar10 = iVar10 + -1;
        puVar12 = puVar12 + 0xfc;
      } while (iVar10 != 0);
      if (lVar14 != lVar15) {
        uVar9 = 0;
        while (lVar14 != *(longlong *)(param_1 + uVar9 * 0x3f0 + 0x448)) {
          uVar9 = uVar9 + 1;
          if (0x1d < uVar9) {
            return;
          }
        }
        iVar8 = param_1 + uVar9 * 0x3f0;
        sub_main_003016E0((int *)(iVar8 + 0x438),0x3f0);
        bVar1 = pbStack_34[1];
        *(int *)(iVar8 + 0x438) = iStack_30;
        *(Unk_main_vtable_005DAE24 **)(iVar8 + 0x43c) = pUStack_2c;
        *(int *)(iVar8 + 0x440) = param_5;
        *(int *)(iVar8 + 0x444) = param_6;
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(iVar8 + (uint)bVar1 * 0xa2 + 0x450),
                          (Unk_main_vtable_005D66D0 *)(pbStack_34 + 2),
                          (Unk_main_vtable_005E1930 *)0xa2,(Unk_main_vtable_005DAE24 *)param_6);
        uVar6 = iVar8 + (uint)bVar1;
        *(undefined1 *)(uVar6 + 0x81c) = 1;
        armintr_svc40();
        uVar2 = ((ulonglong)
                 (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) + 3 + ((ulonglong)(uVar6 * 3) << 0x20);
        uVar4 = (uint)(uVar2 >> 0x20);
        iVar10 = (int)uVar4 >> 0x1f;
        lVar15 = (ulonglong)uVar4 * 0xd7b634db +
                 ((ulonglong)(iVar10 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20)));
        uVar11 = (uint)((ulonglong)lVar15 >> 0x20);
        lVar14 = (uVar2 & 0xffffffff) * 0x431bde82;
        uVar7 = (uint)((ulonglong)uVar4 * 0x431bde82);
        uVar6 = (int)((ulonglong)lVar14 >> 0x20) + (uint)CARRY4((uint)lVar15,(uint)lVar14);
        iVar5 = iVar10 * 0x431bde82 + (int)((ulonglong)uVar4 * 0x431bde82 >> 0x20) +
                ((int)uVar6 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar6,uVar11) +
                (uint)CARRY4(uVar7,uVar6 + uVar11);
        uVar6 = uVar7 + uVar6 + uVar11 >> 0x12 | iVar5 * 0x4000;
        *(uint *)(iVar8 + 0x448) = uVar6 + -iVar10;
        *(uint *)(iVar8 + 0x44c) = (iVar5 >> 0x12) + (uint)CARRY4(uVar6,-iVar10);
        if (uVar9 != 0xffffffff) {
LAB_0043f854:
          sub_main_00440194(param_1,uVar9,*pbStack_34);
          return;
        }
      }
    }
    return;
  }
LAB_0043f6cc:
  sub_0014EA9C(0, 0, 0);
  return;
}

