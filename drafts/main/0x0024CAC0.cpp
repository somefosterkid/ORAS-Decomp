//! 0x0024CAC0 sub_main_0024CAC0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" void sub_main_00163BAC(void);
extern "C" uint sub_main_00171F48(void);
extern "C" Unk_main_vtable_005DAC48 * sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_0024CA2C(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0024FE00(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_004AD14C(...);
extern "C" int sub_main_004AD4A4(...);
extern int data_005AB78C;
extern u32 * data_0066ABBC;
extern "C" void sub_main_0024CAC0(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffffd0;
  uint uVar1;
  int iVar2;
  int iVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  undefined4 *xo_r0;
  undefined4 *xo_r0_00;
  undefined4 *xo_r0_01;
  uint uStack_28;
  void *pvStack_24;
  undefined4 auStack_20 [3];
  undefined4 auStack_14 [2];
  
  uVar1 = sub_main_00171F48();
  if (uVar1 == 0) {
    iVar2 = 0x66ab7c;
LAB_0024c9a8:
    iVar3 = *(int *)(iVar2 + 0x10);
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_0024c928;
  }
  else {
    if (uVar1 < (uint)(data_0066ABBC[1] - *data_0066ABBC >> 2)) {
      iVar2 = *(int *)(*data_0066ABBC + uVar1 * 4);
      goto LAB_0024c9a8;
    }
    sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_005AB78C,(Unk_main_vtable_005DAC48 *)0x49,
                      (Unk_main_vtable_005DAC48 *)0xe0000003,(Unk_main_vtable_005DAC48 *)0x0);
    iVar3 = -1;
  }
  iVar2 = *(int *)(iVar3 + 0xc);
LAB_0024c928:
  pUVar4 = (Unk_main_vtable_005DAC48 *)
           sub_main_00171FCC(*(int *)(iVar2 + 0x10),*(Unk_main_vtable_005DAC48 **)&param_1->m_3c);
  if (pUVar4 == (Unk_main_vtable_005DAC48 *)0x0) {
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    return;
  }
  sub_main_0024FE00(param_1->m_44);
  iVar2 = sub_main_004AD4A4(param_1->m_44);
  if (iVar2 != 0) {
    auStack_14[0] = 0x10001;
    sub_main_00173464(auStack_20,auStack_14);
    sub_main_00178584(pUVar4,(Unk_main_vtable_005DAC48 *)0x2,
                      (Unk_main_vtable_005DAC48 *)*xo_r0,
                      (Unk_main_vtable_005D66D0 *)xo_r0[1],
                      (Unk_main_vtable_005DAC48 *)xo_r0[2],1);
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    return;
  }
  if ((*(char *)&param_1->m_50 == '\0') && (iVar2 = sub_main_004AD14C(param_1->m_44), iVar2 != 0)) {
    sub_main_0024CA2C(param_1);
    sub_main_00173464(auStack_20,(undefined4 *)&sk_ffffffd0);
    sub_00170DAC(pUVar4,*xo_r0_00,xo_r0_00[1],xo_r0_00[2]);
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    return;
  }
  sub_main_00163BAC();
  if (param_1->m_4c <= pvStack_24 &&
      (uint)(uStack_28 <= param_1->m_48) <= (uint)((int)param_1->m_4c - (int)pvStack_24)) {
    sub_main_0024CA2C(param_1);
    sub_main_00173464(auStack_20,(undefined4 *)&sk_ffffffd0);
    sub_00170DAC(pUVar4,*xo_r0_01,xo_r0_01[1],xo_r0_01[2]);
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    return;
  }
  sub_main_0029F56C(param_1,0x32,param_1->m_48 - uStack_28);
  return;
}

