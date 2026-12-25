//! 0x0023A288 sub_main_0023A288
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(Unk_main_vtable_005DAC48 * *, uint *);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0023A344(...);
extern "C" void sub_main_0029F588(...);
extern int data_0023A33C;
extern int data_005D64E0;
extern u32 data_00597540[];
extern u8 data_005D66D0[];
extern int data_0023A150;
extern undefined4 data_0023A148;
extern int data_0023A14C;
extern undefined4 data_0023A154;
extern "C" void sub_main_0023A288(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *xo_r0;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  int *puStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  Unk_main_vtable_005DAC48 *pUStack_18;
  void *pvStack_14;
  Unk_main_vtable_005D66D0 *pUStack_10;
  uint uStack_c;
  undefined4 uStack_28[5];
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_6c);
  if (iVar1 == 0) {
    uStack_c = 0x80010004;
    sub_main_00173464(&pUStack_18,&uStack_c);
    sub_main_0029F588(param_1,xo_r0,xo_r2);
    return;
  }
  if (param_1->m_b0 != 2) {
    pUStack_18 = param_1->m_d8;
    pvStack_14 = param_1->m_dc;
    pUStack_10 = (Unk_main_vtable_005D66D0 *)param_1->m_e0;
    sub_main_0029F588(param_1,(Unk_main_vtable_005DAC48 *)&pUStack_18,pUStack_10);
    return;
  }
  pcStack_24 = (code *)sub_main_0023A344;
  uStack_20 = 0;
  puStack_1c = &data_0023A33C;
  puStack_28 = &data_005D64E0;
  sub_main_00178FC0(param_1,(int)&uStack_28[0]);
  return;
}

