//! 0x00539BB8 sub_main_00539BB8
#include "types.h"
#include "RefCounted.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00170D2C(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00173464(Unk_main_vtable_005DAC48 * *, undefined4 *);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_002752AC(Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_0056D2C0(Unk_main_vtable_005D8BF0 *, Unk_main_vtable_005DAC48 *);
#include "Unk_main_vtable_005D84A4.h"
extern undefined4 data_00539D10;
extern "C" bool sub_main_00539BB8(Unk_main_vtable_005D8BF0 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005DAC48 *param_3,Unk_main_vtable_005DAC48 *param_4, undefined4 param_5)
{
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *xo_r0;
  int *xo_r0_00;
  undefined4 uVar3;
  undefined4 *xo_r0_01;
  Unk_main_vtable_005DAC48 *xo_r1;
  uint uVar4;
  Unk_main_vtable_005D66D0 *xo_r2;
  uint *puVar5;
  int *piVar6;
  Unk_main_vtable_005DAC48 *pUStack_40;
  Unk_main_vtable_005DAC48 *pUStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = sub_main_00170D2C((Unk_main_vtable_005D66D0 *)param_2);
  bVar1 = false;
  if (iVar2 != 0) {
    iVar2 = sub_main_0056D2C0(param_1,param_2);
    if (iVar2 == 0) {
      uStack_34 = 0x80010001;
      sub_main_00173464(&pUStack_40,&uStack_34);
      sub_00170DAC(param_2,*xo_r0_01,xo_r0_01[1],xo_r0_01[2]);
      return false;
    }
    sub_main_0018490C(0x128);
    if (xo_r0 == (Unk_main_vtable_005D66D0 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      sub_main_002752AC(xo_r0);
      piVar6 = xo_r0_00;
    }
    uStack_38 = param_5;
    pUStack_40 = param_3;
    pUStack_3c = param_4;
    (**(code **)(*piVar6 + 0x38))(&uStack_30,piVar6,param_2->m_44,param_1->m_pad0 + 0x10);
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_30);
    if (bVar1 == 0) {
      sub_00170DAC(param_2,uStack_30,uStack_2c,uStack_28);
      puVar5 = (uint *)(piVar6 + 1);
      ((RefCounted *)piVar6)->Release();
      uVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_30);
      return bVar1;
    }
    iVar2 = sub_main_0017F058((uint)bVar1,xo_r1,xo_r2);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
    }
    sub_main_001739EC(uVar3,piVar6,0);
    uVar3 = 1;
  }
  return bVar1;
}

