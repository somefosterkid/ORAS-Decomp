#include <math.h>
//! 0x00207238 sub_main_00207238
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_00163BAC(void);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00206A7C(...);
extern "C" void sub_main_00207094(...);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_002AE568(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" uint sub_main_002E63E8(void);
extern "C" uint sub_main_002E66C0(int);
extern "C" void sub_main_00207238(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DEBD8 *pUVar2;
  uint uVar3;
  Unk_main_vtable_005DAC48 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r0_01;
  Unk_main_vtable_005DAC48 *xo_r0_02;
  Unk_main_vtable_005DAC48 *xo_r0_03;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005D66D0 *xo_r2_01;
  Unk_main_vtable_005D66D0 *xo_r2_02;
  Unk_main_vtable_005D66D0 *xo_r2_03;
  Unk_main_vtable_005D66D0 *xo_r2_04;
  bool bVar4;
  undefined *puStack_158;
  code *pcStack_154;
  undefined4 uStack_150;
  undefined *apuStack_14c [73];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),(Unk_main_vtable_005DAC48 *)param_1->m_e0);
  if (iVar1 == 0) {
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    return;
  }
  iVar1 = sub_main_0017F058(iVar1,xo_r1,xo_r2);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    pUVar2 = (Unk_main_vtable_005DEBD8 *)(param_1->m_118);
    armintr_svc36();
    if ((int)pUVar2 < 0) {
      sub_main_0016037C(pUVar2);
    }
    if (((uint)pUVar2 & 0x3ff) != 0x3fe) {
      uVar3 = sub_main_002E63E8();
      if (-1 < (int)uVar3) {
        uStack_28 = 0;
        uStack_24 = 0;
        sub_main_002E66C0((int)&puStack_158);
        *(code **)((int)param_1->m_e8 + 0x128) = pcStack_154;
        *(undefined **)((int)param_1->m_e8 + 0x124) = puStack_158;
        bVar4 = pcStack_154 == (code *)0xc8;
        if (bVar4) {
          pcStack_154 = (code *)puStack_158;
        }
        if (!bVar4 || pcStack_154 != (code *)0x1) {
          uStack_14 = 0x80680001;
          sub_main_00173464(auStack_20,&uStack_14);
          sub_main_002AE568(param_1,xo_r0_03,xo_r2_04);
          return;
        }
        if (param_1->m_f0 != 0) {
          pcStack_154 = (code *)sub_main_00207094;
          uStack_150 = 0;
          puStack_158 = (undefined *)( 0xE8BD4070);
          apuStack_14c[0] = (undefined *)( 0xE3A010FA);
          sub_main_00178FC0(param_1,(int)&puStack_158);
          return;
        }
        pcStack_154 = (code *)sub_main_00206A7C;
        uStack_150 = 0;
        apuStack_14c[0] = (undefined *)( 0xE3A010FA);
        puStack_158 = (undefined *)( 0xE8BD4070);
        sub_main_00178FC0(param_1,(int)&puStack_158);
        return;
      }
      if ((uVar3 & 0x3ff) == 0x104) {
        apuStack_14c[0] = (undefined *)0x80680004;
        sub_main_00173464(&puStack_158,apuStack_14c);
        sub_main_002AE568(param_1,xo_r0_01,xo_r2_02);
        return;
      }
      if ((uVar3 & 0x3ff) != 0x105) {
        apuStack_14c[0] = (undefined *)0x80680003;
        sub_main_00173464(&puStack_158,apuStack_14c);
        sub_main_002AE568(param_1,xo_r0,xo_r2_00);
        return;
      }
      apuStack_14c[0] = (undefined *)0x80680005;
      sub_main_00173464(&puStack_158,apuStack_14c);
      sub_main_002AE568(param_1,xo_r0_02,xo_r2_03);
      return;
    }
    if ((param_1->m_f8 == -NAN) ||
       (sub_main_00163BAC(), (int)puStack_158 - (int)param_1->m_100 < (int)param_1->m_f8)) {
      sub_main_0029F56C(param_1,0xfa);
      return;
    }
  }
  apuStack_14c[0] = (undefined *)0x8001000b;
  sub_main_00173464(&puStack_158,apuStack_14c);
  sub_main_002AE568(param_1,xo_r0_00,xo_r2_01);
  return;
}

