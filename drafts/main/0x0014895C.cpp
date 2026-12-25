//! 0x0014895C sub_main_0014895C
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
extern "C" void sub_main_00124D34(uint param_1,undefined4 param_2);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_001341B8(undefined4 param_1,undefined1 *param_2);
extern uint data_00616DE8;
extern uint data_00616DEC;
extern int data_00616DF0;
extern int data_00616DF4;
static undefined4 sub_main_0014895C_body(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, s32 k0) {
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  u8 uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (data_00616DF4 != param_4 || data_00616DF0 != param_3) {
    uVar6 = data_00616DE8 ^ param_3;
    uVar2 = data_00616DEC ^ param_4 | uVar6;
    if (uVar2 != 0) {
      armintr_svc40();
      goto code_r0x00148990;
    }
  }
  uVar2 = k0;
  uVar6 = k0;
code_r0x00148990:
  while( true ) {
    sub_main_00126244();
    iVar3 = sub_main_001341B8(param_1,(undefined1 *)(&uStack_30));
    if (iVar3 < 0) {
      sub_main_00124D34(iVar3,0x1489a8);
    }
    sub_main_001265A4();
    if ((char)uStack_30 != '\0') break;
    if (param_3 == data_00616DF0 && data_00616DF4 == param_4) {
      return 0;
    }
    uVar4 = param_3 ^ data_00616DE8 | param_4 ^ data_00616DEC;
    if (uVar4 != 0) {
      armintr_svc40();
      uVar5 = (param_4 ^ data_00616DEC) - (uVar6 + (uVar4 < uVar2));
      uStack_30 = k0;
      uStack_2c = k0;
      lVar1 = (ulonglong)(uVar4 - uVar2) * 3 +
              ((ulonglong)
               (uint)(((int)uVar5 >> 0x1f) * -0x452cb512 +
                     (int)((ulonglong)uVar5 * 0xbad34aee >> 0x20)) << 0x20 |
              (ulonglong)uVar5 * 0xbad34aee & 0xffffffff) +
              ((ulonglong)(uVar5 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)(uVar4 - uVar2) * 0xbad34aee >> 0x20)));
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      bVar7 = param_3 < (uint)lVar1;
      if ((int)(param_4 - (iVar3 + (uint)bVar7)) < 0 !=
          (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)bVar7))) {
        return 0;
      }
    }
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0x989680,(Unk_main_vtable_005D66D0 *)0x0);
  }
  return 1;
}

extern "C" undefined4 sub_main_0014895C(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4) {
    return sub_main_0014895C_body(param_1, param_2, param_3, param_4, 0);
}

