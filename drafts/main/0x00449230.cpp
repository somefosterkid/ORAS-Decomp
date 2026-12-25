//@flags: fpreg
//! 0x00449230 sub_main_00449230
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E05DC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" uint sub_main_0010F2C8(void);
extern "C" uint sub_main_00133664(void);
extern "C" uint sub_main_00145C20(void);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" uint sub_main_001F11D4(void);
extern "C" uint sub_main_001F1328(int param_1,int param_2,int param_3);
extern "C" uint sub_main_00203264(void);
extern "C" int sub_main_00203298(...);
extern "C" uint sub_main_002C39B8(...);
extern "C" int sub_main_002C5E38(void);
extern "C" void sub_main_002DC044(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_004A79AC(...);
extern "C" uint sub_main_00449230(Unk_main_vtable_005E05DC *param_1,uint param_2,uint param_3,int *param_4, u8 *param_5)
{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  undefined1 auStack_d4 [132];
  byte abStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  Unk_main_vtable_005E05DC *pUStack_34;
  Unk_main_vtable_005DAE24 *pUStack_30;
  Unk_main_vtable_005D66D0 *pUStack_2c;
  int *piStack_28;
  
  uVar10 = 0;
  uVar14 = 0;
  armintr_svc40();
  uVar2 = ((ulonglong)
           (uint)(((int)param_2 >> 0x1f) * -0x452cb512 +
                 (int)((ulonglong)param_2 * 0xbad34aee >> 0x20)) << 0x20 |
          (ulonglong)param_2 * 0xbad34aee & 0xffffffff) + ((ulonglong)(param_2 * 3) << 0x20);
  uVar6 = (uint)(uVar2 >> 0x20);
  iVar12 = (int)uVar6 >> 0x1f;
  lVar3 = (ulonglong)uVar6 * 0xd7b634db +
          ((ulonglong)(iVar12 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20)));
  uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (uVar2 & 0xffffffff) * 0x431bde82;
  uVar8 = (uint)((ulonglong)uVar6 * 0x431bde82);
  uVar5 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar3);
  iVar7 = ((int)uVar5 >> 0x1f) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar5,uVar11) +
          iVar12 * 0x431bde82 + (int)((ulonglong)uVar6 * 0x431bde82 >> 0x20) +
          (uint)CARRY4(uVar5 + uVar11,uVar8);
  uVar5 = iVar7 * 0x4000 | uVar5 + uVar11 + uVar8 >> 0x12;
  uVar6 = -iVar12 + uVar5;
  uVar5 = (iVar7 >> 0x12) + (uint)CARRY4(-iVar12,uVar5);
  iVar12 = uVar5 - (param_1->m_c + (uint)(uVar6 < param_1->m_8));
  bVar13 = param_1->m_4 < (void *)(uVar6 - param_1->m_8);
  if ((int)-(iVar12 + (uint)bVar13) < 0 != (SBORROW4(0,iVar12) != SBORROW4(-iVar12,(uint)bVar13))) {
    param_1->m_8 = uVar6;
    param_1->m_c = uVar5;
    pUStack_34 = param_1;
    pUStack_30 = (Unk_main_vtable_005DAE24 *)param_2;
    pUStack_2c = (Unk_main_vtable_005D66D0 *)param_3;
    piStack_28 = param_4;
    uVar14 = sub_main_0010F2C8();
    if (-1 < (int)uVar14) {
      iVar12 = sub_main_00203298((void *)0x0);
      if (-1 < iVar12) {
        sub_main_002C5E38();
        uVar5 = sub_main_001F11D4();
        if (-1 < (int)uVar5) {
          (**(code **)(*param_4 + 4))(param_4);
          sub_main_0015EBE0(pUStack_30,pUStack_2c);
          pUVar4 = pUStack_30;
          uVar5 = sub_main_001F1328((int)abStack_50,(int)pUStack_30,
                                    0x10);
          if (((uVar5 & 0x80000000) == 0) && (uVar14 = 0, uVar5 = uVar10, abStack_50[0] != 0)) {
            do {
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_3c = 0;
              uVar9 = (uint)pUVar4->unk_4[0x25];
              uVar8 = (uint)pUVar4->unk_4[0x23];
              uVar11 = (uint)pUVar4->unk_4[0x24];
              uVar10 = (uint)pUVar4->unk_4[0x22];
              uVar6 = (uint)pUVar4->unk_4[0x21];
              sub_main_002DC044(&uStack_4c,0x12,((int *)"%02X:%02X:%02X:%02X:%02X:%02X"),(uint)pUVar4->unk_4[0x20]);
              sub_main_003016E0(auStack_d4,0x84);
              sub_main_004A79AC(pUVar4,auStack_d4);
              (**(code **)*param_4)
                        (param_4,auStack_d4,&uStack_4c,*(code **)*param_4,uVar6,uVar10,uVar8,uVar11,
                         uVar9);
              uVar14 = uVar14 + 1;
            } while (uVar14 < abStack_50[0]);
          }
          uVar14 = sub_main_00145C20();
          uVar10 = uVar5;
          if ((uVar14 & 0x80000000) != 0) {
            uVar10 = uVar14;
          }
        }
        uVar5 = sub_main_002C39B8((undefined4 *)(param_5 + 100),
                                  *(Unk_main_vtable_005DF63C **)(param_5 + 0x58),
                                  (Unk_main_vtable_005DF63C *)0x14000);
        if ((uVar5 & 0x80000000) != 0) {
          uVar10 = uVar5;
        }
        uVar5 = sub_main_00203264();
        if ((uVar5 & 0x80000000) != 0) {
          uVar10 = uVar5;
        }
      }
      uVar14 = sub_main_00133664();
      if ((uVar14 & 0x80000000) != 0) {
        uVar10 = uVar14;
      }
    }
  }
  if ((uVar10 & 0x80000000) == 0) {
    uVar10 = uVar14;
  }
  return uVar10;
}

