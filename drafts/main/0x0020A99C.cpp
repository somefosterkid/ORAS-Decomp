//! 0x0020A99C sub_main_0020A99C
#include "types.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_0020A99C(Unk_main_vtable_005D5238 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005DAC48 *param_3)
{
  bool bVar1;
  uint uVar2;
  void **ppvVar3;
  uint uStack_20;
  undefined4 uStack_1c;
  Unk_main_vtable_005D5238 *pUStack_14;
  Unk_main_vtable_005DAC48 *pUStack_10;
  Unk_main_vtable_005DAC48 *pUStack_c;
  
  if (((param_2->m_10 == (Unk_main_vtable_005DAC48_Poly *)0x0) && (param_2->m_c == 0)) &&
     ((Unk_main_vtable_005DAC48 *)(param_1->field_4).field_4 != param_2)) {
    ppvVar3 = &param_2->m_4;
    do {
      bVar1 = (bool)((void)(ppvVar3), 1);
    } while (!bVar1);
    *ppvVar3 = (void *)((int)*ppvVar3 + 1);
    uVar2 = (param_1->field_4).field_4;
    if (uVar2 == (param_1->field_4).field_C) {
      (param_1->field_4).field_4 = (uint)param_2;
      (param_1->field_4).field_8 = (uint)param_2;
    }
    else {
      param_2->m_c = uVar2;
      *(Unk_main_vtable_005DAC48 **)((param_1->field_4).field_4 + 0x10) = param_2;
      (param_1->field_4).field_4 = (uint)param_2;
    }
    (param_1->field_4).field_10 = (param_1->field_4).field_10 + 1;
    if (param_3 != (Unk_main_vtable_005DAC48 *)0x0) {
      pUStack_14 = param_1;
      pUStack_10 = param_2;
      pUStack_c = param_3;
      sub_main_00178848(&uStack_20);
      param_2->m_108 = uStack_20;
      *(undefined4 *)param_2->unk_10C = uStack_1c;
    }
  }
  return;
}

