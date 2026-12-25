//! 0x00448F8C sub_main_00448F8C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_DeletingDtors.h"
#include "Unk_main_vtable_005DADEC.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E05DC.h"
#include "main/Unk_sub_004B20C4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined4 *sub_main_0015EBE0(void* p, u32 n);
extern "C" void sub_main_002BA6C0(...);
extern "C" void sub_main_002BA6F4(Unk_main_vtable_005DADEC *, int);
extern "C" undefined4 *sub_main_002BA82C(Unk_main_vtable_005DADEC *);
extern "C" void sub_main_002C54D8(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DF63C *);
extern "C" void sub_main_002DC044(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" uint sub_main_004B20C4(Unk_sub_004B20C4_Arg0 *);
extern "C" void sub_main_004B20E4(Unk_FlagTarget *, int);
extern "C" char *sub_main_004B2308(int, Unk_main_vtable_005DADEC *);
extern "C" int sub_main_004B23B8(int, int);
extern int data_005DABEC;
extern "C" int sub_main_00448F8C(Unk_main_vtable_005E05DC *param_1,uint param_2,uint param_3,int *param_4)
{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  int xo_r0;
  undefined4 *xo_r0_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  Unk_main_vtable_005DADEC UStack_124;
  undefined1 auStack_110 [132];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  Unk_FlagTarget UStack_70;
  byte bStack_6c;
  byte bStack_6b;
  Unk_sub_004B20C4_Arg0 UStack_68;
  undefined1 auStack_5c [40];
  Unk_main_vtable_005E05DC *pUStack_34;
  Unk_main_vtable_005DAE24 *pUStack_30;
  Unk_main_vtable_005D66D0 *pUStack_2c;
  int *piStack_28;
  
  iStack_78 = 0;
  armintr_svc40();
  uVar2 = ((ulonglong)
           (uint)(((int)param_2 >> 0x1f) * -0x452cb512 +
                 (int)((ulonglong)param_2 * 0xbad34aee >> 0x20)) << 0x20 |
          (ulonglong)param_2 * 0xbad34aee & 0xffffffff) + ((ulonglong)(param_2 * 3) << 0x20);
  uVar5 = (uint)(uVar2 >> 0x20);
  iVar12 = (int)uVar5 >> 0x1f;
  lVar3 = (ulonglong)uVar5 * 0xd7b634db +
          ((ulonglong)(iVar12 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20)));
  uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (uVar2 & 0xffffffff) * 0x431bde82;
  uVar9 = (uint)((ulonglong)uVar5 * 0x431bde82);
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar1);
  iVar7 = iVar12 * 0x431bde82 + (int)((ulonglong)uVar5 * 0x431bde82 >> 0x20) +
          ((int)uVar4 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar4,uVar11) +
          (uint)CARRY4(uVar4 + uVar11,uVar9);
  uVar4 = iVar7 * 0x4000 | uVar4 + uVar11 + uVar9 >> 0x12;
  uVar5 = -iVar12 + uVar4;
  uVar4 = (iVar7 >> 0x12) + (uint)CARRY4(-iVar12,uVar4);
  iVar12 = uVar4 - (param_1->m_c + (uint)(uVar5 < param_1->m_8));
  bVar13 = param_1->m_4 < (void *)(uVar5 - param_1->m_8);
  if ((int)-(iVar12 + (uint)bVar13) < 0 != (SBORROW4(0,iVar12) != SBORROW4(-iVar12,(uint)bVar13))) {
    param_1->m_8 = uVar5;
    param_1->m_c = uVar4;
    pUStack_34 = param_1;
    pUStack_30 = (Unk_main_vtable_005DAE24 *)param_2;
    pUStack_2c = (Unk_main_vtable_005D66D0 *)param_3;
    piStack_28 = param_4;
    (**(code **)(*param_4 + 4))(param_4);
    sub_main_0015EBE0(pUStack_30,pUStack_2c);
    sub_main_002C54D8(pUStack_30,(Unk_main_vtable_005DF63C *)pUStack_2c);
    iStack_78 = xo_r0;
    if (-1 < xo_r0) {
      sub_main_002BA6C0((Unk_main_vtable_005DADCC *)&UStack_68,(int)pUStack_30,0);
      *xo_r0_00 = &data_005DABEC;
      uVar4 = sub_main_004B20C4(&UStack_68);
      uVar5 = 0;
      if (uVar4 != 0) {
        do {
          sub_main_002BA6F4(&UStack_124,(int)&UStack_68);
          iVar12 = (*(UStack_124.vtbl)->vf5)(&UStack_124,0x5a3b66,0);
          if ((iVar12 == 0) &&
             (iVar12 = (*(UStack_124.vtbl)->vf4)(&UStack_124,0x5a3b69), iVar12 == 0)) {
            uStack_8c = 0;
            uStack_88 = 0;
            uStack_84 = 0;
            uStack_80 = 0;
            uStack_7c = 0;
            sub_main_004B20E4(&UStack_70,(int)&UStack_124);
            uVar10 = (uint)bStack_6b;
            uVar8 = (uint)bStack_6c;
            uVar6 = (uint)((u8)((ulonglong)(UStack_70.m_00) >> 24));
            uVar9 = (uint)((u8)((ulonglong)(UStack_70.m_00) >> 16));
            uVar11 = (uint)((u8)((ulonglong)(UStack_70.m_00) >> 8));
            sub_main_002DC044(&uStack_8c,0x12,"%02X:%02X:%02X:%02X:%02X:%02X",
                              (uint)(byte)UStack_70.m_00);
            sub_main_003016E0(auStack_110,0x84);
            sub_main_004B2308(auStack_5c,&UStack_124);
            sub_main_004B23B8(auStack_5c,auStack_110);
            (**(code **)*param_4)
                      (param_4,auStack_110,&uStack_8c,*(code **)*param_4,uVar11,uVar9,uVar6,uVar8,
                       uVar10);
          }
          sub_main_002BA82C(&UStack_124);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
    }
  }
  return iStack_78;
}

