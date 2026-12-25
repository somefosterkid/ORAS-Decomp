//@flags: fpreg
//! 0x0010E34C sub_main_0010E34C
#include "types.h"
#include "armintr.h"
#include "Unk_Closer1C.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "main/Unk_GflnetState108.h"
#include "main/Unk_sub_0011CF24_Arg0.h"
#include "main/Unk_sub_001234EC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" undefined8 sub_main_00111534(Unk_sub_0011CF24_Arg0 *);
extern "C" void sub_main_0011179C(...);
extern "C" undefined4 sub_main_00117E4C(...);
extern "C" int sub_main_0011CC40(void);
extern "C" int sub_main_0011CF24(...);
extern Unk_sub_0011CF24_Arg0 *data_00631070;
extern "C" uint sub_main_0011D70C(void);
extern "C" void sub_main_0011EDFC(Unk_sub_001234EC_Arg0 *, int);
extern "C" int sub_main_0011EE0C(...);
extern "C" int sub_main_0011EEA4(Unk_GflnetState108 *);
extern "C" void sub_main_00122938(void);
extern "C" undefined4 sub_main_00122994(Unk_Closer1C *);
extern "C" Unk_Closer1C *sub_main_00122D08(void);
extern "C" void sub_main_00122D94(...);
extern "C" uint sub_main_001234DC(byte *);
extern "C" int *sub_main_001234EC(Unk_sub_001234EC_Arg0 *);
extern "C" longlong sub_main_0012DF3C(...);
extern "C" int sub_main_0014293C(Unk_sub_0011CF24_Arg0 *, int);
extern "C" undefined4 sub_main_0010E34C(Unk_DllSparring_vtable_00019638 *param_1)
{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  Unk_sub_0011CF24_Arg0 *a0;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  Unk_Closer1C *self;
  uint uVar10;
  Unk_sub_001234EC_Arg0 *pUVar11;
  Unk_GflnetState108 *a0_00;
  uint uVar12;
  char ua_r6;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  
  fVar16 = 1.0;
  uStack_38 = 1;
  if (*(char *)((int)&param_1->m_owned0C + 1) == '\0') {
LAB_0010e394:
    ua_r6 = '\x01';
    if (**(int **)param_1->unk_B0 == 0) {
      pUVar11 = (Unk_sub_001234EC_Arg0 *)param_1->m_ac;
      uVar6 = sub_main_001234DC((byte *)pUVar11);
      if (uVar6 == 2) {
        piVar7 = (int *)sub_main_001234EC(pUVar11);
        (**(code **)(*piVar7 + 0x20))(piVar7,*(undefined4 *)pUVar11[1].pad_0);
      }
    }
    sub_main_00117E4C(*(undefined4 *)param_1->unk_B0);
    sub_main_00122D94(param_1->m_c4);
    sub_main_0012DF3C(param_1->m_c8);
    a0_00 = (Unk_GflnetState108 *)param_1->m_ac;
    if (a0_00 != (Unk_GflnetState108 *)0x0) {
      a0_00->m_pad14[4] = 0;
      a0_00->m_pad14[5] = 0;
      a0_00->m_pad14[6] = 0;
      a0_00->m_pad14[7] = 0;
      uVar6 = sub_main_001234DC((byte *)a0_00);
      if (uVar6 == 2) {
        a0_00->m_pad14[4] = 1;
        a0_00->m_pad14[5] = 0;
        a0_00->m_pad14[6] = 0;
        a0_00->m_pad14[7] = 0;
      }
      iVar8 = sub_main_0011EEA4(a0_00);
      if ((iVar8 == 2 || iVar8 == 3) &&
         (piVar7 = (int *)sub_main_001234EC((Unk_sub_001234EC_Arg0 *)a0_00), piVar7 != (int *)0x0))
      {
        iVar15 = *(int *)a0_00->m_pad14;
        uVar6 = (**(code **)(*piVar7 + 0x18))(piVar7);
        if (uVar6 < 2) {
          *(char *)(iVar15 + 0xc) = (char)uVar6;
        }
        *(float *)(*(int *)a0_00->m_pad14 + 0x10) = fVar16;
      }
      if (iVar8 == 0) {
        uStack_38 = 0;
        goto LAB_0010e530;
      }
    }
    uStack_38 = 1;
  }
  else {
    if ((bVar5 = *(byte *)((int)&param_1->m_owned0C + 2) ^ 1) == 0) {
      ua_r6 = '\0';
    }
    *(byte *)((int)&param_1->m_owned0C + 2) = bVar5;
    if (bVar5 != 0) goto LAB_0010e394;
    pUVar11 = (Unk_sub_001234EC_Arg0 *)param_1->m_ac;
    if (((pUVar11 != (Unk_sub_001234EC_Arg0 *)0x0) && (*(int *)(pUVar11[1].pad_0 + 4) != 0)) &&
       (uVar6 = sub_main_001234DC((byte *)pUVar11), uVar6 == 2)) {
      piVar7 = (int *)sub_main_001234EC(pUVar11);
      iVar8 = (**(code **)(*piVar7 + 0x1c))(piVar7,pUVar11);
      if (iVar8 == 1) {
        sub_main_0011EDFC(pUVar11,3);
        piVar7[1] = 0;
      }
    }
  }
LAB_0010e530:
  a0 = data_00631070;
  if ((*(byte *)((int)&param_1->m_owned0C + 1) & -ua_r6) != 0) {
    return uStack_38;
  }
  fVar9 = param_1->m_b4;
  if (*(char *)((int)fVar9 + 0x1fe) != '\0') {
    *(undefined1 *)((int)fVar9 + 0x1fe) = 0;
    return uStack_38;
  }
  armintr_svc40();
  uVar17 = 0;
  if (param_1->m_ac != (Unk_DllSparring_vtable_00019638_Poly *)0x0) {
    sub_main_0011179C(data_00631070,7);
    if (*((char *)param_1->m_ac + 10) != '\0') {
      sub_main_0011EE0C((byte *)param_1->m_ac);
    }
    sub_main_0011CC40();
    self = (Unk_Closer1C *)sub_main_00122D08();
    sub_main_00122994(self);
    sub_main_00122D08();
    sub_main_00122938();
    iVar8 = sub_main_0014293C(a0,1);
    if (iVar8 == 0) {
      fVar16 = 0.0;
    }
    sub_main_0011CF24(a0,fVar16 * (float)*(s32 *)&param_1->m_a8);
    uVar17 = sub_main_00111534(a0);
  }
  uVar13 = (int)(float)uVar17 - (int)fVar9;
  armintr_svc40();
  uVar6 = (int)((ulonglong)uVar17 >> 0x20) - (uint)((uint)(float)uVar17 < (uint)fVar9);
  bVar4 = false;
  if (*(char *)((int)&param_1->m_owned0C + 1) == '\0') {
    uVar14 = 0x411a;
  }
  else {
    uVar14 = 0x8235;
  }
  if ((*(char *)((int)param_1->m_b4 + 0x1fc) == '\x01') &&
     (uVar10 = sub_main_0011D70C(), uVar14 < uVar10)) {
    bVar4 = true;
  }
  if (*(char *)((int)param_1->m_b4 + 0x1fd) == '\x01') {
    uVar2 = (ulonglong)uVar13 * 3 +
            ((ulonglong)
             (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                   (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
            (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) +
            ((ulonglong)(uVar6 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar13 * 0xbad34aee >> 0x20)));
    uVar14 = (uint)(uVar2 >> 0x20);
    iVar8 = (int)uVar14 >> 0x1f;
    lVar3 = (ulonglong)uVar14 * 0xe353f7cf +
            ((ulonglong)(iVar8 * -0x1cac0831) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xe353f7cf >> 0x20)));
    lVar1 = (uVar2 & 0xffffffff) * 0x20c49ba5;
    uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar14 * 0x20c49ba5);
    uVar6 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar1);
    uVar13 = uVar6 + uVar12;
    if (0x411a < (uVar13 + uVar10 >> 7 |
                 (((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12) +
                  iVar8 * 0x20c49ba5 + (int)((ulonglong)uVar14 * 0x20c49ba5 >> 0x20) +
                 (uint)CARRY4(uVar13,uVar10)) * 0x2000000) - iVar8) goto LAB_0010e680;
  }
  if (!bVar4) {
    return uStack_38;
  }
LAB_0010e680:
  *(undefined1 *)((int)param_1->m_b4 + 0x1fe) = 1;
  return uStack_38;
}

