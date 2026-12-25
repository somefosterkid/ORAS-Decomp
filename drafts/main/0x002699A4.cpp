//! 0x002699A4 sub_main_002699A4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D76F8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" Unk_main_vtable_005DAC48 *sub_main_00171FCC(int, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00173464(undefined * *, undefined *);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D76F8 *);
extern "C" void sub_main_0023A558(...);
extern "C" int sub_main_0023ACA4(Unk_main_vtable_005D76F8 *);
extern "C" void sub_main_00269AE8(...);
extern int data_00269A88;
extern int data_005D64E0;
extern "C" void sub_main_002699A4(Unk_main_vtable_005D76F8 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  int *puStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  int *puStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined *apuStack_1c [2];
  
  iVar1 = sub_main_0017F058(param_1);
  pUVar2 = (Unk_main_vtable_005DAC48 *)
           sub_main_00171FCC(*(int *)(iVar1 + 0x10),
                             *(Unk_main_vtable_005DAC48 **)(param_1->unk_5C + 0xb8));
  if (pUVar2 == (Unk_main_vtable_005DAC48 *)0x0) {
    pcStack_24 = (code *)sub_main_0023A558;
    uStack_20 = 0;
    apuStack_1c[0] = (undefined *)( 0xE1C020D0);
    puStack_28 = &data_005D64E0;
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_28);
    return;
  }
  iVar1 = sub_main_0023ACA4(param_1);
  if (iVar1 != 0) {
    pcStack_34 = (code *)sub_main_00269AE8;
    uStack_30 = 0;
    puStack_38 = &data_005D64E0;
    puStack_2c = &data_00269A88;
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_38);
    return;
  }
  apuStack_1c[0] = (undefined *)0x80010001;
  sub_main_00173464((undefined **)(&puStack_28),(undefined *)(apuStack_1c));
  sub_main_00178584(pUVar2,(Unk_main_vtable_005DAC48 *)0x3,(Unk_main_vtable_005DAC48 *)*xo_r0,
                    (Unk_main_vtable_005D66D0 *)xo_r0[1],
                    (Unk_main_vtable_005DAC48 *)xo_r0[2],0);
  _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
  return;
}

