//! 0x00148F8C sub_main_00148F8C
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
extern "C" uint sub_main_00126190(void);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0013404C(void);
extern "C" int sub_main_001341FC(int, int, int, int, int, int);
extern "C" undefined8 sub_main_00146078(void);
extern int data_00616DF0;
extern uint data_00616DE8;
extern int data_00616DF0;
extern int data_00616DF4;
extern "C" int sub_main_00148F8C(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5, undefined4 param_6,uint param_7,uint param_8)
{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_54;
  uint uStack_50;
  
  if (data_00616DF0 != param_7 || data_00616DF4 != param_8) {
    uStack_54 = param_7 ^ data_00616DF0;
    uStack_50 = param_8 ^ data_00616DE8 | uStack_54;
    if (uStack_50 != 0) {
      armintr_svc40();
      goto LAB_00148fc4;
    }
  }
  uStack_54 = 0;
  uStack_50 = 0;
LAB_00148fc4:
  while( true ) {
    if (0x1000 < param_4) {
      sub_main_00146078();
    }
    uVar5 = param_4;
    uVar4 = param_3;
    if (param_3 == 0 || param_4 == 0) {
      uVar5 = 0;
      uVar4 = uVar5;
    }
    sub_main_00126244();
    uVar2 = sub_main_00126190();
    iVar3 = sub_main_001341FC(uVar2,param_1,param_2,uVar4,uVar5,param_5);
    if ((-1 < iVar3) && ((param_2 & 0x10000) != 0)) {
      sub_main_0013404C();
    }
    sub_main_001265A4();
    if (((-1 < iVar3) || (iVar3 != -0x375f33fe)) ||
       (data_00616DF0 == param_7 && data_00616DF4 == param_8)) break;
    uVar4 = param_8 ^ data_00616DE8 | param_7 ^ data_00616DF0;
    if (uVar4 != 0) {
      armintr_svc40();
      uVar5 = data_00616DE8 - (uStack_54 + (uVar4 < uStack_50));
      lVar1 = (ulonglong)(uVar4 - uStack_50) * 3 +
              ((ulonglong)
               (uint)(((int)uVar5 >> 0x1f) * -0x452cb512 +
                     (int)((ulonglong)uVar5 * 0xbad34aee >> 0x20)) << 0x20 |
              (ulonglong)uVar5 * 0xbad34aee & 0xffffffff) +
              ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)(uVar4 - uStack_50) * 0xbad34aee >> 0x20)));
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      bVar6 = param_7 < (uint)lVar1;
      if ((int)(param_8 - (iVar3 + (uint)bVar6)) < 0 !=
          (SBORROW4(param_8,iVar3) != SBORROW4(param_8 - iVar3,(uint)bVar6))) {
        return -0x375f33fe;
      }
    }
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0x989680,(Unk_main_vtable_005D66D0 *)0x0);
  }
  return iVar3;
}

