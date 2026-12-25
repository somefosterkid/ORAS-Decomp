//@flags: fpregO2
//! 0x002CFC4C sub_main_002CFC4C
#include "types.h"
#include "main/Unk_main_flow_00100218_A0.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" int sub_main_002D05A0(...);
extern "C" int sub_main_002DAEDC(...);
extern "C" undefined4 *sub_main_003016E0(int *, int);
extern int data_005AFFF0;
extern int data_005AFFF8;
extern int data_005B0006;
extern int data_005B0020;
extern int data_005B0034;
extern int data_005B03C1;
extern int data_005B041F;
extern "C" undefined4 sub_main_002CFC4C(int *param_1,uint param_2)
{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  Unk_main_flow_00100218_A0 *pUVar6;
  uint uVar7;
  Unk_main_flow_00100218_A0 *pUVar8;
  int iVar9;
  Unk_main_flow_00100218_A0 *xo_r2;
  Unk_main_flow_00100218_A0 *xo_r2_00;
  Unk_main_flow_00100218_A0 *xo_r2_01;
  Unk_main_flow_00100218_A0 *xo_r2_02;
  Unk_main_flow_00100218_A0 *xo_r2_03;
  uint uVar10;
  Unk_main_flow_00100218_A0 *pUVar11;
  Unk_main_flow_00100218_A0 *pUVar12;
  int *piVar13;
  Unk_main_flow_00100218_A0 *pUVar14;
  uint *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  bool bVar18;
  undefined1 auStack_34 [12];
  Unk_main_flow_00100218_A0 *pUStack_28;
  
  uVar7 = param_1[0x15];
  uVar4 = param_1[1];
  piVar13 = param_1 + 0x801;
  iVar9 = *param_1 + uVar7;
  bVar18 = param_2 <= uVar4;
  bVar17 = uVar4 == param_2;
  if (bVar18 && !bVar17) {
    uVar7 = uVar7 + param_2;
    bVar18 = uVar7 <= uVar4;
    bVar17 = uVar4 == uVar7;
  }
  if (bVar18 && !bVar17) {
    bVar18 = param_2 <= uVar7;
    bVar17 = uVar7 == param_2;
  }
  pUVar14 = (Unk_main_flow_00100218_A0 *)(iVar9 + 2);
  pUVar12 = (Unk_main_flow_00100218_A0 *)(iVar9 + param_2);
  pUVar11 = (Unk_main_flow_00100218_A0 *)(iVar9 + 8);
  if ((bVar18 && !bVar17) && (pUVar14 <= pUVar12)) {
    if ((*(char *)((int)param_1 + 0x4a) != '\0') ||
       ((param_2 < 0xf ||
        (iVar5 = _Z12sub_00100218PKvS0_j(pUVar14,(Unk_main_vtable_005D66D0 *)&data_005AFFF8,6),
        iVar5 != 0)))) goto LAB_002d0070;
    *(undefined1 *)((int)param_1 + 0x4a) = 1;
    if ((Unk_main_flow_00100218_A0 *)(iVar9 + 0x12U) < pUVar12) {
      iVar5 = _Z12sub_00100218PKvS0_j(pUVar14,(Unk_main_vtable_005D66D0 *)&data_005AFFF8,0xe);
      if (iVar5 == 0) {
        *(undefined1 *)((int)param_1 + 0x49) = 1;
        pUVar14 = xo_r2;
      }
      else {
        iVar5 = _Z12sub_00100218PKvS0_j(pUVar14,(Unk_main_vtable_005D66D0 *)&data_005B0006,0xe);
        if (iVar5 != 0) goto LAB_002d0094;
        *(undefined1 *)((int)param_1 + 0x49) = 0;
        pUVar14 = xo_r2_00;
      }
      iVar5 = (int)*(char *)((int)param_1 + 0x49);
      param_1[0x1a] = (int)pUVar11;
      if (iVar5 == 0) {
        uVar2 = *(ushort *)(iVar9 + 0x10);
        uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar9 + 0x10);
      }
      puVar15 = (uint *)(iVar9 + 0x12);
      if (((uVar7 < 0x10000) && (pUVar11 < (Unk_main_flow_00100218_A0 *)(puVar15 + uVar7 * 3 + 1)))
         && ((Unk_main_flow_00100218_A0 *)(puVar15 + uVar7 * 3 + 1) <= pUVar12)) {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          iVar9 = sub_main_002DAEDC(auStack_34,puVar15,pUVar11,pUVar12,iVar5);
          if ((iVar9 == 0) ||
             (iVar9 = sub_main_002D05A0(piVar13,auStack_34,&data_005B0020,5), iVar9 == 0))
          goto LAB_002d0094;
          puVar15 = puVar15 + 3;
          pUVar14 = xo_r2_01;
        }
        if ((char)param_1[0x13] == '\0') {
LAB_002cfca4:
          if (*(char *)((int)param_1 + 0x2033) == '\0') goto LAB_002cfecc;
          uVar4 = *(uint *)param_1[0x80b];
          uVar7 = (uint)*(byte *)(param_1[0x80b] + 3);
          if (iVar5 == 0) {
            uVar7 = uVar7 | uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8;
          }
          else {
            uVar7 = uVar4 & 0xffffff | uVar7 << 0x18;
          }
          pUVar6 = (Unk_main_flow_00100218_A0 *)(pUVar11->m_pad0 + (uVar7 - 0x12));
          bVar18 = pUVar11 <= pUVar6;
          bVar17 = pUVar6 == pUVar11;
          if (bVar18 && !bVar17) {
            bVar18 = pUVar6 <= pUVar12;
            bVar17 = pUVar12 == pUVar6;
          }
          if (bVar18 && !bVar17) {
            pUVar8 = (Unk_main_flow_00100218_A0 *)((int)&pUVar6->m_0 + 2);
            bVar18 = pUVar8 <= pUVar12;
            bVar17 = pUVar12 == pUVar8;
          }
          if (bVar18 && !bVar17) {
            if (iVar5 == 0) {
              uVar2 = (ushort)pUVar6->m_0;
              uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            }
            else {
              uVar7 = (uint)(ushort)pUVar6->m_0;
            }
            puVar16 = (undefined1 *)((int)&pUVar6->m_0 + 2);
            if (((uVar7 < 0x10000) &&
                (pUVar11 < (Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2))) &&
               ((Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2) <= pUVar12)) {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                iVar9 = sub_main_002DAEDC(auStack_34,puVar16,pUVar11,pUVar12,iVar5);
                if ((iVar9 == 0) ||
                   (iVar9 = sub_main_002D05A0(piVar13,auStack_34,&data_005B0034,3), iVar9 == 0))
                goto LAB_002d0094;
                puVar16 = puVar16 + 0xc;
                pUVar14 = xo_r2_03;
              }
              if (*(char *)((int)param_1 + 0x2057) == '\0') {
LAB_002cfdf8:
                if (*(char *)((int)param_1 + 0x204b) != '\0') {
                  pUVar6 = (Unk_main_flow_00100218_A0 *)param_1[0x811];
                  bVar18 = pUVar11 <= pUVar6;
                  bVar17 = pUVar6 == pUVar11;
                  pUStack_28 = (Unk_main_flow_00100218_A0 *)
                               (pUVar6->m_pad0 + param_1[0x810] + -0x12);
                  if (bVar18 && !bVar17) {
                    bVar18 = pUVar6 <= pUStack_28;
                    bVar17 = pUStack_28 == pUVar6;
                  }
                  if (bVar18 && !bVar17) {
                    pUVar14 = (Unk_main_flow_00100218_A0 *)((int)&pUVar6->m_0 + 2);
                    bVar18 = pUVar14 <= pUStack_28;
                    bVar17 = pUStack_28 == pUVar14;
                  }
                  if (bVar18 && !bVar17) {
                    if (iVar5 == 0) {
                      uVar2 = (ushort)pUVar6->m_0;
                      uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
                    }
                    else {
                      uVar7 = (uint)(ushort)pUVar6->m_0;
                    }
                    if (((uVar7 < 0x10000) &&
                        (pUVar11 < (Unk_main_flow_00100218_A0 *)
                                   (pUVar14->m_pad0 + uVar7 * 0xc + -0xe))) &&
                       ((Unk_main_flow_00100218_A0 *)(pUVar14->m_pad0 + uVar7 * 0xc + -0xe) <=
                        pUStack_28)) {
                      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                        iVar9 = sub_main_002DAEDC(auStack_34,pUVar14,pUVar11,pUStack_28,iVar5);
                        if ((iVar9 == 0) ||
                           (iVar9 = sub_main_002D05A0(piVar13,auStack_34,&data_005B03C1,7),
                           iVar9 == 0)) goto LAB_002cfec0;
                        pUVar14 = (Unk_main_flow_00100218_A0 *)&pUVar14->m_c;
                      }
                      goto LAB_002cfecc;
                    }
                  }
LAB_002cfec0:
                  sub_main_003016E0(param_1 + 0x819,0x54);
                }
LAB_002cfecc:
                if (*(char *)((int)param_1 + 0x203f) == '\0') {
LAB_002cffa4:
                  if ((char)param_1[0x13] == '\0') {
LAB_002d0070:
                    param_1[0x15] = param_1[0x15] + param_2;
                    return 1;
                  }
                  bVar17 = *(char *)((int)param_1 + 0x20c3) != '\0';
                  cVar1 = '\0';
                  if (bVar17) {
                    cVar1 = *(char *)((int)param_1 + 0x20cf);
                  }
                  if (bVar17 && cVar1 != '\0') {
                    uVar4 = *(uint *)param_1[0x82f];
                    uVar7 = (uint)*(byte *)(param_1[0x82f] + 3);
                    if (iVar5 == 0) {
                      uVar7 = uVar7 | uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                      (uVar4 >> 0x10 & 0xff) << 8;
                    }
                    else {
                      uVar7 = uVar4 & 0xffffff | uVar7 << 0x18;
                    }
                    uVar4 = (int)pUVar11 + (uVar7 - *param_1);
                    param_1[0x15] = uVar4;
                    if ((uVar7 != 0) && ((uVar7 < 0x10000 && uVar7 < param_2) && uVar7 < uVar4)) {
                      uVar10 = *(uint *)param_1[0x832];
                      uVar7 = (uint)*(byte *)(param_1[0x832] + 3);
                      if (iVar5 == 0) {
                        uVar7 = uVar7 | uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                        (uVar10 >> 0x10 & 0xff) << 8;
                      }
                      else {
                        uVar7 = uVar10 & 0xffffff | uVar7 << 0x18;
                      }
                      if ((uVar7 != 0) && (uVar7 < 0x10000 && uVar7 < param_2)) {
                        uVar4 = uVar4 + uVar7;
                        bVar17 = uVar7 < uVar4;
                        if (bVar17) {
                          uVar7 = param_1[1];
                        }
                        if (bVar17 && uVar4 < uVar7) {
                          param_1[1] = uVar4;
                          param_1[0x16] = *param_1 + uVar4 + -1;
                          return 1;
                        }
                      }
                    }
                  }
                  goto LAB_002d00a8;
                }
                uVar4 = *(uint *)param_1[0x80e];
                uVar7 = (uint)*(byte *)(param_1[0x80e] + 3);
                if (iVar5 == 0) {
                  uVar7 = uVar7 | uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                  (uVar4 >> 0x10 & 0xff) << 8;
                }
                else {
                  uVar7 = uVar4 & 0xffffff | uVar7 << 0x18;
                }
                pUVar14 = (Unk_main_flow_00100218_A0 *)(pUVar11->m_pad0 + (uVar7 - 0x12));
                bVar18 = pUVar11 <= pUVar14;
                bVar17 = pUVar14 == pUVar11;
                if (bVar18 && !bVar17) {
                  bVar18 = pUVar14 <= pUVar12;
                  bVar17 = pUVar12 == pUVar14;
                }
                if (bVar18 && !bVar17) {
                  pUVar6 = (Unk_main_flow_00100218_A0 *)((int)&pUVar14->m_0 + 2);
                  bVar18 = pUVar6 <= pUVar12;
                  bVar17 = pUVar12 == pUVar6;
                }
                if (bVar18 && !bVar17) {
                  if (iVar5 == 0) {
                    uVar2 = (ushort)pUVar14->m_0;
                    uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
                  }
                  else {
                    uVar7 = (uint)(ushort)pUVar14->m_0;
                  }
                  puVar16 = (undefined1 *)((int)&pUVar14->m_0 + 2);
                  if (((uVar7 < 0x10000) &&
                      (pUVar11 < (Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2))) &&
                     ((Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2) <= pUVar12)) {
                    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                      iVar9 = sub_main_002DAEDC(auStack_34,puVar16,pUVar11,pUVar12,iVar5);
                      if ((iVar9 == 0) ||
                         (iVar9 = sub_main_002D05A0(piVar13,auStack_34,&data_005B041F,0x1f),
                         iVar9 == 0)) goto LAB_002d0094;
                      puVar16 = puVar16 + 0xc;
                    }
                    goto LAB_002cffa4;
                  }
                }
              }
              else {
                uVar4 = *(uint *)param_1[0x814];
                uVar7 = (uint)*(byte *)(param_1[0x814] + 3);
                if (iVar5 == 0) {
                  uVar7 = uVar7 | uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                  (uVar4 >> 0x10 & 0xff) << 8;
                }
                else {
                  uVar7 = uVar4 & 0xffffff | uVar7 << 0x18;
                }
                pUVar6 = (Unk_main_flow_00100218_A0 *)(pUVar11->m_pad0 + (uVar7 - 0x12));
                bVar18 = pUVar11 <= pUVar6;
                bVar17 = pUVar6 == pUVar11;
                if (bVar18 && !bVar17) {
                  bVar18 = pUVar6 <= pUVar12;
                  bVar17 = pUVar12 == pUVar6;
                }
                if (bVar18 && !bVar17) {
                  pUVar8 = (Unk_main_flow_00100218_A0 *)((int)&pUVar6->m_0 + 2);
                  bVar18 = pUVar8 <= pUVar12;
                  bVar17 = pUVar12 == pUVar8;
                }
                if (bVar18 && !bVar17) {
                  uVar2 = (ushort)pUVar6->m_0;
                  uVar7 = (uint)uVar2;
                  if (iVar5 == 0) {
                    uVar7 = (uVar7 & 0xff) << 8 | (uint)(uVar2 >> 8);
                  }
                  if (((uVar7 < 0x10000) &&
                      (pUVar11 < (Unk_main_flow_00100218_A0 *)(pUVar6->m_pad0 + uVar7 * 0xc + -0xc))
                      ) && ((Unk_main_flow_00100218_A0 *)(pUVar6->m_pad0 + uVar7 * 0xc + -0xc) <=
                            pUVar12)) goto LAB_002cfdf8;
                }
              }
            }
          }
        }
        else {
          uVar7 = *puVar15;
          if (iVar5 == 0) {
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    (uint)*(byte *)((int)puVar15 + 3);
          }
          else {
            uVar7 = uVar7 & 0xffffff | (uint)*(byte *)((int)puVar15 + 3) << 0x18;
          }
          if (uVar7 == 0) {
LAB_002d00a8:
            cVar1 = (char)param_1[0x11];
            uVar3 = 0xe1;
            goto joined_r0x002d00a0;
          }
          pUVar6 = (Unk_main_flow_00100218_A0 *)(pUVar11->m_pad0 + (uVar7 - 0x12));
          bVar18 = pUVar11 <= pUVar6;
          bVar17 = pUVar6 == pUVar11;
          if (bVar18 && !bVar17) {
            bVar18 = pUVar6 <= pUVar12;
            bVar17 = pUVar12 == pUVar6;
          }
          if (bVar18 && !bVar17) {
            pUVar8 = (Unk_main_flow_00100218_A0 *)((int)&pUVar6->m_0 + 2);
            bVar18 = pUVar8 <= pUVar12;
            bVar17 = pUVar12 == pUVar8;
          }
          if (bVar18 && !bVar17) {
            if (iVar5 == 0) {
              uVar2 = (ushort)pUVar6->m_0;
              uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            }
            else {
              uVar7 = (uint)(ushort)pUVar6->m_0;
            }
            puVar16 = (undefined1 *)((int)&pUVar6->m_0 + 2);
            if (((uVar7 < 0x10000) &&
                (pUVar11 < (Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2))) &&
               ((Unk_main_flow_00100218_A0 *)(puVar16 + (uVar7 * 6 + 2) * 2) <= pUVar12)) {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                iVar9 = sub_main_002DAEDC(auStack_34,puVar16,pUVar11,pUVar12,iVar5);
                if ((iVar9 == 0) ||
                   (iVar9 = sub_main_002D05A0(piVar13,auStack_34,&data_005AFFF0,2), iVar9 == 0))
                goto LAB_002d0094;
                puVar16 = puVar16 + 0xc;
                pUVar14 = xo_r2_02;
              }
              goto LAB_002cfca4;
            }
          }
        }
      }
    }
  }
LAB_002d0094:
  cVar1 = (char)param_1[0x11];
  uVar3 = 0xe2;
joined_r0x002d00a0:
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x11) = uVar3;
  }
  return 0;
}

