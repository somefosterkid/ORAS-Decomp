//! DllGift:0x00007C94 sub_DllGift_00007C94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_DllGift_00000190(void);
extern "C" int sub_DllGift_000001F0(void);
extern "C" void sub_DllGift_00000260(void* a, void* b, u32 c, u32 d);
extern "C" uint sub_DllGift_000002A0(...);
extern "C" int sub_DllGift_00000368(int, int, int, int, int);
extern "C" int sub_DllGift_00000418(int, int, int, int);
extern "C" int sub_DllGift_00000498(int, int);
extern "C" void sub_DllGift_00000568(Unk_PostmanPokeData* d, u32 a, u32 b);
extern "C" int sub_DllGift_00000570(int *);
extern "C" int sub_DllGift_00000590(...);
extern "C" undefined4 sub_DllGift_00000620(uint *, int);
extern "C" undefined4 sub_DllGift_00000628(int, int);
extern "C" int sub_DllGift_00000640(int, int, int, int, int, int);
extern "C" uint sub_DllGift_00000680(void);
extern "C" uint sub_DllGift_00000688(int *);
extern "C" uint sub_DllGift_00000690(...);
extern "C" uint sub_DllGift_00000698(int *, int);
extern "C" undefined4 sub_DllGift_000006A0(int *);
extern "C" int sub_DllGift_00000810(...);
extern "C" int sub_DllGift_00000818(int);
extern "C" uint sub_DllGift_00000840(...);
extern "C" int sub_DllGift_00000848(...);
extern "C" int sub_DllGift_00000850(int);
extern "C" int sub_DllGift_00000858(...);
extern "C" int sub_DllGift_00000860(...);
extern "C" int sub_DllGift_000008A0(int);
extern "C" float sub_DllGift_000008E8(...);
extern "C" int sub_DllGift_000008F0(...);
extern "C" int sub_DllGift_000008F8(...);
extern "C" int sub_DllGift_00000900(int);
extern "C" int sub_DllGift_00000908(int, int);
extern "C" uint sub_DllGift_00000910(u32 a, u16 b, u8 c, u32 d, u32 e);
extern "C" uint sub_DllGift_00000918(void);
extern "C" undefined8 sub_DllGift_0000489C(uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5);
extern "C" uint sub_DllGift_00007A74(int param_1,undefined4 param_2);
extern uint data_00008004;
extern float data_000084A8;
extern "C" uint sub_DllGift_00007C94(u8 *param_1)
{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint uVar13;
  float fVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  longlong alStack_40 [3];
  
  fVar3 = 0.000000000e+00f;
  uVar8 = data_00008004;
  fVar14 = 5.000000237e-04f;
  uVar10 = 0xBAD34AEEU;
  uVar6 = 0x146U;
  switch(*(undefined1 *)(param_1 + 0x120)) {
  case 0:
    *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    if (*(byte *)(param_1 + 0x121) < 2) {
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),2,0x144,1);
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,0x144,0);
    }
    else {
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),2,0x158,1);
      sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),2,uVar6,1);
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,0x158,0);
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,uVar6,0);
    }
    sub_DllGift_00000848(*(undefined4 *)(param_1 + 0xf8));
    sub_DllGift_00000850(*(undefined4 *)(param_1 + 0xf8));
    sub_DllGift_000008A0(*(undefined4 *)(param_1 + 0xf8));
    sub_DllGift_00000858
              (*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38),*(undefined4 *)(param_1 + 0xf8),0);
    *(undefined1 *)(param_1 + 0x120) = 1;
    uVar15 = sub_DllGift_00000190();
    uVar8 = (uint)(uVar15 >> 0x20);
    lVar1 = (uVar15 & 0xffffffff) * 3 +
            ((ulonglong)
             (((int)uVar8 >> 0x1f) * uVar10 + (int)((ulonglong)uVar10 * (ulonglong)uVar8 >> 0x20))
             << 0x20 | (ulonglong)uVar10 * (ulonglong)uVar8 & 0xffffffff);
    uStack_50 = lVar1 + ((ulonglong)(uVar8 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar10 * (uVar15 & 0xffffffff) >> 0x20)))
    ;
    uVar16 = sub_DllGift_0000489C(&uStack_50,(int)uStack_50,0xD7B634DBU,0x431BDE82U,0x12);
    *(undefined8 *)(param_1 + 0x128) = uVar16;
    sub_DllGift_000002A0(0x60014U,0,0xffffffff);
    uVar8 = (uint)*(byte *)(param_1 + 0x121);
    if (uVar8 == 2 || uVar8 == 0) {
      iVar9 = *(int *)(param_1 + 0x1d8);
      piVar5 = (int *)sub_DllGift_00000568
                                (iVar9 + 0x270,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
      uVar8 = sub_DllGift_00000680();
      if (*(char *)(iVar9 + 0x2ab) == '\x01') {
        uVar8 = 0;
      }
      uVar10 = sub_DllGift_00000688(piVar5);
      uVar13 = sub_DllGift_00000690(piVar5);
      iVar9 = sub_DllGift_00000570(piVar5);
      uVar2 = sub_DllGift_00000698(piVar5,0);
      uVar6 = sub_DllGift_000006A0(piVar5);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      *(uint *)(param_1 + 0xd4) = uVar10 & 0xffff | (uVar13 & 0xff) << 0x10 | iVar9 << 0x18;
      *(uint *)(param_1 + 0xd8) =
           (uVar8 | (uint)lVar1 & 0xffffff00) & 0xffff00ff | (uVar2 & 0xff) << 8;
      *(undefined4 *)(param_1 + 0xdc) = uVar6;
      uVar8 = sub_DllGift_00007A74(param_1,param_1 + 0xd4);
    }
    break;
  case 1:
    uVar15 = sub_DllGift_00000190();
    uVar8 = (uint)(uVar15 >> 0x20);
    uStack_50 = (uVar15 & 0xffffffff) * 3 +
                ((ulonglong)
                 (((int)uVar8 >> 0x1f) * uVar10 +
                 (int)((ulonglong)uVar10 * (ulonglong)uVar8 >> 0x20)) << 0x20 |
                (ulonglong)uVar10 * (ulonglong)uVar8 & 0xffffffff) +
                ((ulonglong)(uVar8 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar10 * (uVar15 & 0xffffffff) >> 0x20)));
    uVar16 = sub_DllGift_0000489C
                       (&uStack_50,(int)((ulonglong)uStack_50 >> 0x20),0xD7B634DBU,0x431BDE82U,
                        0x12);
    iVar11 = (int)((ulonglong)uVar16 >> 0x20);
    uVar8 = (uint)uVar16;
    uVar10 = *(uint *)(param_1 + 0x128);
    iVar9 = *(int *)(param_1 + 300);
    fVar3 = (float)sub_DllGift_000008E8();
    uVar13 = (u32)(fVar3 * fVar14 * 2.550000000e+02f);
    if ((uint)(uVar8 - uVar10 < 0x7d1) <= -(iVar11 - (iVar9 + (uint)(uVar8 < uVar10)))) {
      uVar13 = 0xff;
    }
    if (*(byte *)(param_1 + 0x121) < 2) {
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,0x144,uVar13 & 0xff);
    }
    else {
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,0x158,uVar13 & 0xff);
      sub_DllGift_00000590(*(undefined4 *)(param_1 + 0x5c),2,uVar6,uVar13 & 0xff);
    }
    iVar11 = iVar11 - (*(int *)(param_1 + 300) + (uint)(uVar8 < *(uint *)(param_1 + 0x128)));
    bVar12 = uVar8 - *(uint *)(param_1 + 0x128) < 0x7d1;
    uVar8 = -(iVar11 + (uint)!bVar12);
    if ((uint)bVar12 <= (uint)-iVar11) {
      *(undefined1 *)(param_1 + 0x120) = 2;
      sub_DllGift_00000418(2,1,8,0);
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      uVar8 = sub_DllGift_000002A0(0x60049U,0,0xffffffff,0);
      return uVar8;
    }
    break;
  case 2:
    iVar9 = sub_DllGift_000001F0();
    uVar8 = 0;
    if (iVar9 != 0) {
      if (1 < *(byte *)(param_1 + 0x121)) {
        sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),2,0x132U,0);
      }
      uVar8 = *(uint *)(param_1 + 0x128) + 1;
      iVar9 = *(int *)(param_1 + 300) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x128));
      *(uint *)(param_1 + 0x128) = uVar8;
      *(int *)(param_1 + 300) = iVar9;
      if ((uint)-iVar9 < (uint)(uVar8 < 9)) {
        return -(iVar9 + (uint)(uVar8 >= 9));
      }
      uVar8 = 3;
code_r0x00008614:
      *(char *)(param_1 + 0x120) = (char)uVar8;
      return uVar8;
    }
    break;
  case 3:
    iVar9 = sub_DllGift_000001F0();
    uVar8 = 0;
    if (iVar9 != 0) {
      sub_DllGift_000008F0
                (*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38),*(undefined4 *)(param_1 + 0xf8));
      sub_DllGift_00000498(2,8);
      if (*(char *)(param_1 + 0x121) == '\x01') {
        iVar9 = 3;
      }
      else {
        if (*(char *)(param_1 + 0x121) != '\x03') {
          *(undefined1 *)(param_1 + 0x120) = 4;
          return 4;
        }
        iVar9 = 4;
      }
      *(undefined1 *)(param_1 + 0x120) = 5;
      if (*(char *)(*(int *)(param_1 + 0x1d8) + 0x259) == '\x01') {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 0x270);
        if (*(int *)(param_1 + 0x98) != 0) {
          uVar7 = sub_DllGift_00000620(param_1,0);
          uVar7 = sub_DllGift_00000628(uVar7,0x120);
          sub_DllGift_00000640(*(undefined4 *)(param_1 + 0x98),0,uVar6,uVar7,0,0);
        }
        sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),0,0x120,1);
        sub_DllGift_00000368(*(undefined4 *)(param_1 + 0x5c),0,0,1,1);
      }
      else {
        sub_DllGift_00000260(*(undefined4 *)(param_1 + 0x5c),0,0x120);
      }
      iVar11 = param_1 + iVar9 * 4;
      sub_DllGift_00000848(*(undefined4 *)(iVar11 + 0xf8));
      sub_DllGift_00000850(*(undefined4 *)(iVar11 + 0xf8));
      sub_DllGift_000008A0(*(undefined4 *)(iVar11 + 0xf8));
      uVar8 = sub_DllGift_00000858
                        (*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38),
                         *(undefined4 *)(iVar11 + 0xf8),0);
      uVar6 = 0x6004CU;
      if ((iVar9 == 3) || (uVar6 = 0x60050U, iVar9 == 4)) {
        uVar8 = sub_DllGift_000002A0(uVar6,0,0xffffffff);
      }
      *(undefined4 *)(param_1 + 0x130) = 0;
      return uVar8;
    }
    break;
  case 4:
    if ((-1 < *(int *)(param_1 + 0x130)) &&
       (iVar9 = *(int *)(param_1 + 0x130) + 1, *(int *)(param_1 + 0x130) = iVar9, 0x14 < iVar9)) {
      sub_DllGift_000002A0
                (*(undefined4 *)(uVar8 + (uint)*(byte *)(param_1 + 0x121) * 4),0,0xffffffff);
      *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    }
    uVar8 = 0;
    if (*(char *)(param_1 + 0xa8) != '\0') {
      uVar15 = sub_DllGift_00000190();
      uVar8 = (uint)(uVar15 >> 0x20);
      alStack_40[0] =
           (uVar15 & 0xffffffff) * 3 +
           ((ulonglong)
            (((int)uVar8 >> 0x1f) * uVar10 + (int)((ulonglong)uVar10 * (ulonglong)uVar8 >> 0x20)) <<
            0x20 | (ulonglong)uVar10 * (ulonglong)uVar8 & 0xffffffff) +
           ((ulonglong)(uVar8 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar10 * (uVar15 & 0xffffffff) >> 0x20)));
      uVar16 = sub_DllGift_0000489C(alStack_40,(int)alStack_40[0],0xD7B634DBU,0x431BDE82U,0x12);
      fVar4 = (float)sub_DllGift_000008E8
                               ((uint)uVar16 - *(uint *)(param_1 + 0x128),
                                (int)((ulonglong)uVar16 >> 0x20) -
                                (*(int *)(param_1 + 300) +
                                (uint)((uint)uVar16 < *(uint *)(param_1 + 0x128))));
      fVar14 = 1.000000000e+00f - fVar4 * fVar14;
      if (fVar14 < fVar3) {
        fVar14 = fVar3;
      }
      if ((fVar3 < fVar14) && ((int)fVar14 < 0x3f800000)) {
        fVar14 = *data_000084A8 * fVar14 * 4.074366379e+01f;
        sub_DllGift_000008F8();
        fVar14 = 5.000000000e-01f - fVar14 * 5.000000000e-01f;
      }
      uStack_50 = ((ulonglong)(fVar3) << 32 | (ulonglong)(u32)(fVar3));
      fStack_48 = fVar3;
      fStack_44 = fVar3;
      sub_DllGift_00000860(*(undefined4 *)(param_1 + 0xa4),&uStack_50);
      if ((int)fVar14 < 0x3f000000) {
        uVar8 = sub_DllGift_00000840(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38));
      }
      else {
        uVar8 = sub_DllGift_00000840(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38));
      }
      if (fVar14 == fVar3) {
        sub_DllGift_00000840(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38));
        sub_DllGift_00000900(*(undefined4 *)(param_1 + 0xa4));
        iVar9 = sub_DllGift_00000908(*(undefined4 *)(param_1 + 0xa4),0xd);
        if (iVar9 == 0) {
          iVar9 = sub_DllGift_00000908(*(undefined4 *)(param_1 + 0xa4),0xc);
          uVar6 = *(undefined4 *)(param_1 + 0xa4);
          if (iVar9 == 0) {
            iVar9 = sub_DllGift_00000908(uVar6,0xb);
            if (iVar9 == 0) goto code_r0x00008500;
            uVar6 = *(undefined4 *)(param_1 + 0xa4);
            uVar7 = 0xb;
          }
          else {
            uVar7 = 0xc;
          }
          sub_DllGift_00000810(uVar6,uVar7);
        }
        else {
          sub_DllGift_00000810(*(undefined4 *)(param_1 + 0xa4),0xd,0);
        }
code_r0x00008500:
        sub_DllGift_00000818(*(undefined4 *)(param_1 + 0xa4));
        uVar8 = *(int *)(param_1 + 0x1d8) + 0x270;
        if (*(char *)(*(int *)(param_1 + 0x1d8) + 0x2d9) == '\0') {
          piVar5 = (int *)sub_DllGift_00000568
                                    (uVar8,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
          uVar6 = sub_DllGift_00000690();
          uVar7 = sub_DllGift_00000688(piVar5);
          uVar8 = sub_DllGift_00000910(0,uVar7,uVar6,0,0);
          if (piVar5 != (int *)0x0) {
            uVar8 = (**(code **)(*piVar5 + 8))(piVar5);
          }
        }
        *(undefined1 *)(param_1 + 0x120) = 5;
        return uVar8;
      }
    }
    break;
  case 5:
    if ((-1 < *(int *)(param_1 + 0x130)) &&
       (iVar9 = *(int *)(param_1 + 0x130) + 1, *(int *)(param_1 + 0x130) = iVar9, 0x14 < iVar9)) {
      sub_DllGift_000002A0
                (*(undefined4 *)(uVar8 + (uint)*(byte *)(param_1 + 0x121) * 4),0,0xffffffff);
      *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    }
    bVar12 = true;
    uVar10 = 1;
    do {
      iVar9 = param_1 + uVar10 * 4;
      uVar8 = 0;
      if (*(int *)(iVar9 + 0xf8) != 0) {
        uVar8 = sub_DllGift_00000918();
        if ((int)uVar8 < 1) {
          uVar8 = sub_DllGift_000008F0
                            (*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38),
                             *(undefined4 *)(iVar9 + 0xf8));
        }
        else {
          bVar12 = false;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 5);
    if (bVar12) {
      uVar8 = 6;
      *(undefined1 *)(param_1 + 0x121) = 0;
      goto code_r0x00008614;
    }
  }
  return uVar8;
}

