//! 0x001344F0 sub_main_001344F0
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_0011AFFC(undefined4 *, uint *, undefined1 *, int, undefined4 *, int *, int);
extern "C" uint sub_main_001260D0(void);
extern "C" int sub_main_001260E0(int);
extern "C" uint sub_main_00126190(void);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_00126380(void);
extern "C" int sub_main_001265A4(void);
extern "C" undefined4 sub_main_00126620(void);
extern "C" int sub_main_001268D0(undefined4 *, int, uint *, undefined1 *, int, undefined4 *, int *);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern int data_00616DE0;
extern int data_00616DE8;
extern int data_00616DEC;
extern int data_00616DF0;
extern int data_00616DF4;
extern "C" int sub_main_001344F0(undefined4 *param_1,uint *param_2,undefined1 *param_3,int param_4, undefined4 *param_5,int *param_6,uint param_7,uint param_8)
{
  longlong lVar1;
  u8 iVar2;
  int xo_r0;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  uint uStack_60;
  uint uStack_50;
  undefined1 auStack_40 [4];
  undefined4 auStack_3c [2];
  undefined4 *puStack_34;
  uint *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  
  puStack_34 = param_1;
  puStack_30 = param_2;
  puStack_2c = param_3;
  iStack_28 = param_4;
  if (param_7 == data_00616DE8 && param_8 == data_00616DEC) {
    iVar2 = sub_main_0011AFFC(param_1,param_2,param_3,param_4,param_5,param_6,0);
    return iVar2;
  }
  if (data_00616DF0 != param_7 || data_00616DF4 != param_8) {
    uStack_60 = param_8 ^ data_00616DEC;
    uStack_50 = param_7 ^ data_00616DE8 | uStack_60;
    if (uStack_50 != 0) {
      armintr_svc40();
      goto LAB_00133fac;
    }
  }
  uStack_50 = 0;
  uStack_60 = 0;
LAB_00133fac:
  while( true ) {
    iVar2 = iStack_28;
    sub_main_00126620();
    if (xo_r0 == 0) {
      iVar2 = -0x375f3011;
    }
    else {
      uVar3 = sub_main_001260D0();
      if (uVar3 == 0) {
        int iStack_4c;
        puVar4 = param_1;
        if (param_1 == (undefined4 *)0x0) {
          undefined4 uStack_48;
          puVar4 = &uStack_48;
        }
        if (param_2 == (uint *)0x0) {
          uint uStack_44;
          puVar5 = &uStack_44;
        } else {
          puVar5 = param_2;
        }
        if (param_3 == (undefined1 *)0x0) {
          iVar2 = 0;
        }
        puVar6 = param_3;
        if (param_3 == (undefined1 *)0x0 || iVar2 == 0) {
          puVar6 = auStack_40;
        }
        puVar8 = param_5;
        if (param_5 == (undefined4 *)0x0) {
          puVar8 = auStack_3c;
        }
        iStack_4c = 0;
        piVar9 = param_6;
        if (param_6 == (int *)0x0) {
          piVar9 = &iStack_4c;
        }
        sub_main_00126244();
        uVar3 = sub_main_00126190();
        iVar2 = sub_main_001268D0(puVar4,uVar3,puVar5,puVar6,iVar2,puVar8,piVar9);
        sub_main_001265A4();
        if (iStack_4c != 0) {
          armintr_svc35();
        }
      }
      else {
        uVar3 = sub_main_001260D0();
        *param_2 = uVar3;
        sub_main_001260E0(0);
        sub_main_00126380();
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = 0;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 0;
        }
        iVar2 = 0;
        if (param_6 != (int *)0x0) {
          *param_6 = data_00616DE0;
        }
      }
      sub_main_00126380();
    }
    if (-1 < iVar2) break;
    if (iVar2 == -0x375f3011) {
      if (param_8 == data_00616DF4 && param_7 == data_00616DF0) {
        return -0x375f3011;
      }
      uVar3 = param_8 ^ data_00616DEC | param_7 ^ data_00616DE8;
      if (uVar3 != 0) {
        armintr_svc40();
        uVar7 = (param_7 ^ data_00616DE8) - (uStack_60 + (uVar3 < uStack_50));
        lVar1 = (ulonglong)(uVar3 - uStack_50) * 3 +
                ((ulonglong)
                 (uint)(((int)uVar7 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar7 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar7 * 0xbad34aee & 0xffffffff) +
                ((ulonglong)(uVar7 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)(uVar3 - uStack_50) * 0xbad34aee >> 0x20)));
        iVar2 = (int)((ulonglong)lVar1 >> 0x20);
        bVar10 = param_7 < (uint)lVar1;
        if ((int)(param_8 - (iVar2 + (uint)bVar10)) < 0 !=
            (SBORROW4(param_8,iVar2) != SBORROW4(param_8 - iVar2,(uint)bVar10))) {
          return -0x375f3011;
        }
      }
    }
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0x989680,(Unk_main_vtable_005D66D0 *)0x0);
  }
  return iVar2;
}

