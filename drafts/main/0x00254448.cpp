//! 0x00254448 sub_main_00254448
#include "types.h"
#include "Unk_main_vtable_005D6430.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005D7628.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
extern u32 *data_0060EF50;
extern int data_0060EF28;
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" Unk_main_vtable_005DAC48 * sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001739EC(Unk_main_vtable_005D7628 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 *sub_main_0020AD58(void);
extern "C" void sub_main_00248524(...);
extern "C" void sub_main_00248634(Unk_main_vtable_005D68F8 *);
extern "C" void sub_main_0024E0C4(int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002728CC(...);
extern "C" void sub_main_00272EB0(Unk_main_vtable_005DAC48 *);
extern int data_0059AD24;
extern int data_005D5AB8;
extern "C" undefined4 sub_main_00254448(u8 *param_1)
{
  bool bVar1;
  Unk_main_vtable_005DA7C0 *pUVar2;
  undefined4 uVar3;
  int iVar4; Unk_main_vtable_005DAC48 *iVar4_p; Unk_main_vtable_005DAC48 *iVar4_p2; Unk_main_vtable_005DAC48 *iVar4_p3;
  Unk_main_vtable_005DAC48 *pUVar5;
  int xo_r0;
  undefined4 *puVar6;
  u8 *iVar7;
  int iVar8;
  int *piVar9;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005D66D0 *pUVar10;
  Unk_main_vtable_005D7628 *pUVar11;
  Unk_main_vtable_005DA894 aUStack_30 [2];
  
  uVar3 = sub_main_00171F48();
  iVar4_p = sub_main_001712AC(&data_0066AB78,4,uVar3);
  pUVar11 = (Unk_main_vtable_005D7628 *)0x0;
  if (iVar4_p == 0) {
    iVar4 = 0;
    pUVar10 = xo_r2;
  }
  else {
    uVar3 = sub_main_00171F48();
    iVar4_p2 = sub_main_001712AC(&data_0066AB78,4,uVar3);
    iVar4 = *(int *)((u8 *)iVar4_p2 + 0x38);
    pUVar10 = xo_r2_00;
  }
  sub_main_0024E0C4(iVar4,(Unk_main_vtable_005DAC48 *)(param_1 + 0x20),pUVar10);
  uVar3 = sub_main_00171F48();
  pUVar5 = (Unk_main_vtable_005DAC48 *)sub_main_001712AC(&data_0066AB78,2,uVar3);
  sub_main_00272EB0(pUVar5);
  uVar3 = sub_main_00171F48();
  iVar4_p3 = sub_main_001712AC(&data_0066AB78,2,uVar3);
  sub_main_0018490C(0x50);
  if (xo_r0 == 0) {
    *(undefined4 *)((u8 *)iVar4_p3 + 0x30) = 0;
  }
  else {
    sub_main_00186220(aUStack_30,(Unk_main_vtable_005D66D0 *)&data_0059AD24);
    puVar6 = sub_main_0020AD58();
    *(int * *)puVar6 = &data_005D5AB8;
    ((Unk_main_vtable_005DAC48 * *)puVar6)[0x12] = iVar4_p3;
    puVar6[0x10] = sub_main_002728CC;
    puVar6[0x11] = 0;
    puVar6[0x13] = 0;
    *(undefined4 **)((u8 *)iVar4_p3 + 0x30) = puVar6;
    _ZN21Unk_main_Member18627CD1Ev(aUStack_30);
  }
  *(undefined1 *)(*(int *)((u8 *)iVar4_p3 + 0x30) + 0x39) = 1;
  *(undefined4 *)(*(int *)((u8 *)iVar4_p3 + 0x30) + 0x3c) = 0x32;
  piVar9 = (int *)(*(int *)((u8 *)iVar4_p3 + 0x30) + 4);
  do {
    bVar1 = (bool)((void)(piVar9), 1);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  uVar3 = sub_main_00171F48();
  iVar7 = (u8 *)(sub_main_001712AC(&data_0066AB78,3,uVar3));
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0xc);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    pUVar11 = *(Unk_main_vtable_005D7628 **)(iVar8 + 0xc);
  }
  sub_main_001739EC(pUVar11,*(Unk_main_vtable_005DAC48 **)((u8 *)iVar4_p3 + 0x30),
                    (Unk_main_vtable_005DAC48 *)0x0);
  if (data_0060EF28.m_00[8] != 0) {
    sub_main_00248634((Unk_main_vtable_005D68F8 *)0x669c48);
    pUVar2 = (Unk_main_vtable_005DA7C0 *)(data_0060EF50);
    sub_main_00248524((Unk_main_vtable_005D68F8 *)0x669c48,(Unk_main_vtable_005DAC48 *)0x669c60,
                      data_0060EF50,(Unk_main_vtable_005D6430 *)0x1);
    sub_main_00248524((Unk_main_vtable_005D68F8 *)0x669c48,(Unk_main_vtable_005DAC48 *)0x669c64,
                      pUVar2,(Unk_main_vtable_005D6430 *)0x1);
    iVar4 = data_0060EF28.m_18;
    sub_main_00248524((Unk_main_vtable_005D68F8 *)0x669c48,(Unk_main_vtable_005DAC48 *)0x669c5c,
                      (Unk_main_vtable_005DA7C0 *)data_0060EF28.m_18,(Unk_main_vtable_005D6430 *)0x1
                     );
    sub_main_00248524((Unk_main_vtable_005D68F8 *)0x669c48,(Unk_main_vtable_005DAC48 *)0x669c64,
                      (Unk_main_vtable_005DA7C0 *)iVar4,(Unk_main_vtable_005D6430 *)0x1);
  }
  return 1;
}

