//! DllField:0x000DC4BC sub_DllField_000DC4BC
#include "types.h"
#include <math.h>
#include "DllField/Unk_DllField_0008ADEC.h"
#include "DllField/Unk_DllField_flow_0001E52C_A2.h"
#include "DllField/Unk_DllField_flow_000271A8_A3.h"
#include "DllField/Unk_DllField_flow_00047718_A0.h"
#include "DllField/Unk_DllField_flow_00077DD4_A1.h"
#include "DllField/Unk_DllField_vtable_00107DA0.h"
#include "DllField/Unk_Field36.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" undefined4 * _ZnajP17Unk_DllField_Heap(...);
extern "C" int sub_DllField_000001F8(u32 size, void* heap);
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000948(void);
extern "C" int *sub_DllField_00000950(void);
extern "C" int sub_DllField_000009B8(int, int *);
extern "C" int sub_DllField_00000D98(Unk_main_vtable_005DF560 *, Unk_DllField_flow_000271A8_A3 *);
extern "C" int sub_DllField_00000DC0(Unk_main_vtable_005DF560 *, Unk_F36Pair34 *);
extern "C" int sub_DllField_000013F8(Unk_main_vtable_005DF560 *);
extern "C" int sub_DllField_00001A90(...);
extern "C" int sub_DllField_00001A98(Unk_main_vtable_005DF560 *, Unk_F36Pair34 *);
extern "C" int sub_DllField_000046A0(...);
extern "C" int sub_DllField_00005AF0(...);
extern "C" int sub_DllField_00005AF8(...);
extern "C" int sub_DllField_00005B00(...);
extern "C" int sub_DllField_00005B08(...);
extern "C" int sub_DllField_00005B10(...);
extern "C" int sub_DllField_00005B18(...);
extern "C" int sub_DllField_00005B20(...);
extern "C" int sub_DllField_00005B28(...);
extern "C" void sub_DllField_0003A2E0(...);
extern "C" float sub_DllField_00068450(...);
extern "C" int sub_DllField_00080090(...);
extern "C" int sub_DllField_00080314(Unk_DllField_flow_00047718_A0 *, int, int, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllField_0008ADEC(...);
extern "C" undefined4 sub_DllField_0008EEE0(...);
extern "C" undefined4 sub_DllField_0008F0B4(...);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
extern "C" undefined4 * sub_DllField_00090314(...);
extern "C" void sub_DllField_000DC4BC(undefined4 param_1,u8 *param_2,Unk_DllField_flow_00047718_A0 *param_3, Unk_main_vtable_005DF560 *param_4,u8 *param_5,undefined4 param_6)
{
  int sk_fffffe78;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  Unk_main_vtable_005DF560 *xo_r1;
  Unk_main_vtable_005DF560 *xo_r1_00;
  Unk_main_vtable_005DF560 *xo_r1_01;
  Unk_main_vtable_005DF560 *xo_r1_02;
  Unk_main_vtable_005DF560 *pUVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  Unk_DllField_flow_000271A8_A3 *ist_fffffe7c;
  float ist_fffffe80;
  Unk_F36Pair34 UStack_170;
  Unk_DllField_flow_000271A8_A3 UStack_134;
  undefined4 *puStack_128;
  int iStack_124;
  Unk_F36Pair34 UStack_120;
  float afStack_e8 [6];
  Unk_DllField_flow_00077DD4_A1 UStack_d0;
  float afStack_9c [2];
  float fStack_94;
  Unk_DllField_vtable_00107DA0 *pUStack_90;
  float afStack_8c [2];
  Unk_main_vtable_005DDCC8 *pUStack_84;
  int iStack_78;
  uint auStack_6c [4];
  
  uVar9 = 0;
  pUStack_90 = (Unk_DllField_vtable_00107DA0 *)param_3->m_14;
  uVar14 = 0;
  puStack_128 = *(undefined4 **)(*(int *)((int)param_4->m_8b4 + 0x10) + 0x10c);
  pUStack_84 = *(Unk_main_vtable_005DDCC8 **)(pUStack_90[2].unk_4 + 8);
  do {
    fVar1 = (float)sub_DllField_00068450(param_3->m_1c,*(int *)(uVar9 * 4 + 0xf5c64));
    afStack_e8[uVar9] = fVar1;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 6);
  iStack_78 = param_2 + 0x100;
  *(undefined2 *)(param_2 + 0x130) = 0;
  uVar2 = _ZnajP17Unk_DllField_Heap(0x18,*(undefined4 *)(param_5 + 4));
  uVar9 = 0;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  do {
    uVar2 = _ZnajP17Unk_DllField_Heap(0x30,*(undefined4 *)(param_5 + 4));
    *(undefined4 *)(*(int *)(param_2 + 0x18) + uVar9 * 4) = uVar2;
    iVar6 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 2;
      *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x18) + uVar9 * 4) + iVar6 * 4) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x18) + uVar9 * 4) + (iVar6 + 1) * 4) = 0;
      iVar6 = iVar6 + 2;
    } while (uVar3 < 0xc);
    uVar9 = uVar9 + 1;
  } while (uVar9 < 6);
  uVar9 = 0;
  do {
    iVar6 = 0;
    iStack_124 = sub_DllField_00068450(param_3->m_1c,*(int *)(uVar9 * 4 + 0xf5a24));
    iVar7 = *(int *)(uVar9 * 4 + 0xf5b44);
    if (iVar7 != 0xffff) {
      iVar6 = sub_DllField_00068450(param_3->m_1c,iVar7);
    }
    uVar3 = uVar9 / 0xc;
    uVar10 = uVar9 % 0xc;
    if (uVar10 == 0) {
      puVar4 = (undefined4 *)_ZnajP17Unk_DllField_Heap(200,*(undefined4 *)(param_5 + 4));
      uVar2 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x10;
        puVar4[1] = 0xc;
        uVar2 = __aeabi_vec_ctor_nocookie_nodtor(puVar4 + 2,0,0x10,0xc);
      }
      *(undefined4 *)(param_2 + uVar3 * 4) = uVar2;
    }
    puVar4 = (undefined4 *)0x0;
    piVar5 = (int *)(*(int *)(param_2 + uVar3 * 4) + uVar10 * 0x10);
    (**(code **)(*piVar5 + 0xc))(piVar5,param_5,param_6,iStack_124);
    if (iVar6 != 0) {
      iVar7 = sub_DllField_000001F8(0x1c,*(undefined4 *)(param_5 + 4));
      piVar5 = (int *)0x0;
      if (iVar7 != 0) {
        piVar5 = (int *)sub_DllField_00000950();
      }
      *(int **)(*(int *)(*(int *)(param_2 + 0x18) + uVar3 * 4) + uVar10 * 4) = piVar5;
      puVar4 = (undefined4 *)0x0;
      (**(code **)(*piVar5 + 0xc))(piVar5,param_5,param_6,iVar6);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x48);
  uVar9 = 0;
  do {
    iVar6 = *(int *)(uVar9 * 4 + 0xf5c7c);
    if (iVar6 == 0xffff) {
LAB_000dc678:
      *(undefined4 *)(param_2 + uVar9 * 4 + 0x1c) = 0;
    }
    else {
      iVar6 = sub_DllField_00068450(param_3->m_1c,iVar6);
      iVar7 = sub_DllField_00000948();
      if (iVar7 == 0) goto LAB_000dc678;
      iVar7 = sub_DllField_000001F8(0x1c,*(undefined4 *)(param_5 + 4));
      piVar5 = (int *)0x0;
      if (iVar7 != 0) {
        piVar5 = (int *)sub_DllField_00000950();
      }
      *(int **)(param_2 + uVar9 * 4 + 0x1c) = piVar5;
      puVar4 = (undefined4 *)0x0;
      (**(code **)(*piVar5 + 0xc))(piVar5,param_5,param_6,iVar6);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 6);
  sub_DllField_00090314(&UStack_170,puStack_128[0x1f],puStack_128);
  sub_DllField_0008F6EC(&UStack_120,puStack_128[0x1f],puStack_128);
  sub_DllField_00000DC0(param_4,&UStack_120);
  sub_DllField_000013F8(param_4);
  iVar6 = sub_DllField_00001A90(&UStack_120,&UStack_170);
  if (iVar6 == 0) {
    sub_DllField_00000330(0, 0, 0);
  }
  sub_DllField_0008F0B4((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,afStack_9c);
  sub_DllField_00000D98(param_4,&UStack_134);
  fVar1 = UStack_134.m_0 - afStack_9c[0];
  fVar12 = UStack_134.m_8 - fStack_94;
  sub_DllField_0008ADEC
            ((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,(Unk_DllField_0008ADEC *)&UStack_d0);
  fVar13 = (float)uVar14;
  uVar9 = 0;
  do {
    if (uVar9 == 0) {
LAB_000dc8f0:
      iVar6 = sub_DllField_000046A0(param_4,&UStack_170,afStack_8c);
      if ((iVar6 == 0) || (iVar6 = sub_DllField_00005AF0(afStack_8c[0]), iVar6 == 0))
      goto LAB_000dcb14;
      iStack_124 = 0;
      iVar6 = sub_DllField_00005AF8(afStack_8c[0]);
      if (iVar6 == 0) {
        iVar6 = sub_DllField_00005B00(afStack_8c[0]);
        if (iVar6 == 0) {
          iVar6 = sub_DllField_00005B08(afStack_8c[0]);
          if (iVar6 == 0) {
            iVar6 = sub_DllField_00005B10(afStack_8c[0]);
            if ((iVar6 == 0) && (iVar6 = sub_DllField_00005B18(afStack_8c[0]), iVar6 == 0)) {
              iVar6 = sub_DllField_00005B20(afStack_8c[0]);
              if (iVar6 == 0) {
                iVar6 = sub_DllField_00005B28(afStack_8c[0]);
                if (iVar6 == 0) {
                  sub_DllField_00000330(0, 0, 0);
                }
                else {
                  iStack_124 = 5;
                }
              }
              else {
                iStack_124 = 4;
              }
            }
            else {
              iStack_124 = 3;
            }
          }
          else {
            iStack_124 = 2;
          }
        }
        else {
          iStack_124 = 1;
        }
      }
      iVar6 = sub_DllField_00001A98(param_4,&UStack_170);
      if (iVar6 == 0) {
        sub_DllField_00000330(0, 0, 0);
      }
      sub_DllField_0008F0B4((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,&UStack_134);
      auStack_6c[0] = 0;
      while (iVar6 = sub_DllField_00080314(param_3,0,auStack_6c,(Unk_main_vtable_005DF560 *)0x0),
            iVar6 != 0) {
        if (iVar6 != param_2) {
          uVar3 = 0;
          do {
            iVar7 = *(int *)(iVar6 + uVar3 * 0x1c + 0x34);
            if ((iVar7 != 0) &&
               (sub_DllField_000009B8(iVar7,&sk_fffffe78),
               (int)SQRT(((float)puVar4 - UStack_134.m_0) * ((float)puVar4 - UStack_134.m_0) +
                         ((float)ist_fffffe7c - UStack_134.m_4) *
                         ((float)ist_fffffe7c - UStack_134.m_4) +
                         (ist_fffffe80 - UStack_134.m_8) * (ist_fffffe80 - UStack_134.m_8)
                        ) < 0x40800000)) goto LAB_000dcb14;
            uVar3 = uVar3 + 1;
          } while (uVar3 < 9);
        }
      }
      UStack_134.m_4 = UStack_134.m_4 - 1.0;
      ist_fffffe80 = afStack_e8[iStack_124];
      ist_fffffe7c = &UStack_134;
      puVar4 = puStack_128;
      sub_DllField_0003A2E0
                (pUStack_90,pUStack_84,(int *)(param_2 + uVar9 * 0x1c + 0x34),(char)iStack_124,
                 puStack_128,ist_fffffe7c,ist_fffffe80,
                 *(int *)(param_2 + iStack_124 * 4 + 0x1c),param_5,param_6);
    }
    else {
      if (uVar9 == 1) {
        fVar11 = fVar1;
        if (fVar1 < fVar13) {
          fVar11 = -fVar1;
        }
        if ((int)fVar11 < 0x40a00001) goto LAB_000dc834;
        if (fVar13 <= fVar1) {
          sub_DllField_00080090
                    ((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,18.0,
                     (Unk_main_vtable_005DF560 *)0x40a00000);
        }
        else {
          sub_DllField_00080090
                    ((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,-18.0,
                     (Unk_main_vtable_005DF560 *)0x40a00000);
        }
        goto LAB_000dc8f0;
      }
      if (uVar9 == 2) {
        fVar11 = fVar12;
        if (fVar12 < fVar13) {
          fVar11 = -fVar12;
        }
        if (0x40a00000 < (int)fVar11) {
          sub_DllField_0008EEE0((undefined4 *)&UStack_170,&UStack_d0,1);
          pUVar8 = xo_r1;
          if (fVar12 < fVar13) {
LAB_000dc8cc:
            sub_DllField_00080090((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,fVar13,pUVar8);
          }
          else {
LAB_000dc8e4:
            sub_DllField_00080090((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,fVar13,pUVar8);
          }
          goto LAB_000dc8f0;
        }
      }
      else {
LAB_000dc834:
        if (uVar9 == 3) {
          fVar11 = fVar12;
          if (fVar12 < fVar13) {
            fVar11 = -fVar12;
          }
          if (0x40a00000 < (int)fVar11) {
            fVar11 = fVar1;
            if (fVar1 < fVar13) {
              fVar11 = -fVar1;
            }
            if (0x40a00000 < (int)fVar11) {
              sub_DllField_0008EEE0((undefined4 *)&UStack_170,&UStack_d0,1);
              if (fVar13 <= fVar1) {
                sub_DllField_00080090
                          ((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,18.0,xo_r1_00);
                pUVar8 = xo_r1_02;
              }
              else {
                sub_DllField_00080090
                          ((Unk_DllField_flow_0001E52C_A2 *)&UStack_170,-18.0,xo_r1_00);
                pUVar8 = xo_r1_01;
              }
              if (fVar13 <= fVar12) goto LAB_000dc8e4;
              goto LAB_000dc8cc;
            }
          }
        }
      }
LAB_000dcb14:
      iVar6 = param_2 + uVar9 * 0x1c;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x3c) = 0x4040404;
    }
    uVar9 = uVar9 + 1;
    *(undefined2 *)(iStack_78 + 0x32) = 0;
    if (8 < uVar9) {
      return;
    }
  } while( true );
}

