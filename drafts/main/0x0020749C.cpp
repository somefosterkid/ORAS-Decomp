//@flags: O2
#include <math.h>
//! 0x0020749C sub_main_0020749C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_00163BAC(void);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00206A7C(...);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0029F5F8(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002AE568(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" uint sub_main_002E63E8(void);
extern "C" uint sub_main_002E64B8(int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0020749C(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_01;
  undefined *puStack_38;
  int *puStack_2c;
  undefined4 auStack_28 [3];
  undefined4 auStack_1c [2];
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),(Unk_main_vtable_005DAC48 *)param_1->m_e0);
  if (iVar1 == 0) {
    sub_main_0029F5F8(param_1);
    return;
  }
  iVar1 = sub_main_0017F058(iVar1,xo_r1,xo_r2);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    Unk_main_vtable_005DEBD8 *pUVar2;
    pUVar2 = (Unk_main_vtable_005DEBD8 *)(param_1->m_118);
    armintr_svc36();
    if ((int)pUVar2 < 0) {
      sub_main_0016037C(pUVar2);
    }
    if (((uint)pUVar2 & 0x3ff) != 0x3fe) {
      Unk_main_vtable_005D66D0 *xo_r2_03;
      Unk_main_vtable_005DAC48 *xo_r0_02;
      uint uVar3;
      uVar3 = sub_main_002E63E8();
      if (-1 < (int)uVar3) {
        undefined4 uStack_30;
        code *pcStack_34;
        bool bVar5;
        Unk_main_vtable_005DAE24 *xo_r3;
        void *pvVar4;
        sub_main_002E64B8((int)&param_1->m_120);
        *(void **)((int)param_1->m_e8 + 0x128) = param_1->m_124;
        *(void **)((int)param_1->m_e8 + 0x124) = param_1->m_120;
        pvVar4 = param_1->m_124;
        bVar5 = pvVar4 == (void *)0xc8;
        if (bVar5) {
          pvVar4 = param_1->m_120;
        }
        if (!bVar5 || pvVar4 != (void *)0x7) {
          Unk_main_vtable_005D66D0 *xo_r2_04;
          Unk_main_vtable_005DAC48 *xo_r0_03;
          *(int *)((int)param_1->m_e8 + 0x124) = (int)param_1->m_120 + 4000;
          auStack_1c[0] = 0x80680001;
          sub_main_00173464(auStack_28,auStack_1c);
          sub_main_002AE568(param_1,xo_r0_03,xo_r2_04);
          return;
        }
        sub_main_00300CDC(param_1->m_f4,(Unk_main_vtable_005DAC48 *)&param_1->m_1a8,
                          (Unk_main_vtable_005DDC08 *)0x100,xo_r3);
        *(undefined1 *)((int)param_1->m_f4 + 0xff) = 0;
        pcStack_34 = (code *)sub_main_00206A7C;
        uStack_30 = 0;
        puStack_2c = ((int *)"");
        puStack_38 = (undefined *)( 0x80680003);
        sub_main_00178FC0(param_1,(int)&puStack_38);
        return;
      }
      if ((uVar3 & 0x3ff) == 0x104) {
        Unk_main_vtable_005D66D0 *xo_r2_02;
        Unk_main_vtable_005DAC48 *xo_r0_01;
        auStack_1c[0] = 0x80680004;
        sub_main_00173464(auStack_28,auStack_1c);
        sub_main_002AE568(param_1,xo_r0_01,xo_r2_02);
        return;
      }
      if ((uVar3 & 0x3ff) != 0x105) {
        Unk_main_vtable_005D66D0 *xo_r2_00;
        Unk_main_vtable_005DAC48 *xo_r0;
        auStack_1c[0] = 0x80680003;
        sub_main_00173464(auStack_28,auStack_1c);
        sub_main_002AE568(param_1,xo_r0,xo_r2_00);
        return;
      }
      auStack_1c[0] = 0x80680005;
      sub_main_00173464(auStack_28,auStack_1c);
      sub_main_002AE568(param_1,xo_r0_02,xo_r2_03);
      return;
    }
    if ((param_1->m_f8 == -NAN) ||
       (sub_main_00163BAC(), (int)puStack_38 - (int)param_1->m_100 < (int)param_1->m_f8)) {
      sub_main_0029F56C(param_1,0xfa);
      return;
    }
  }
  puStack_2c = (int *)((undefined *)0x8001000b);
  sub_main_00173464(&puStack_38,&puStack_2c);
  sub_main_002AE568(param_1,xo_r0_00,xo_r2_01);
  return;
}

