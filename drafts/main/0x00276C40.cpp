//! 0x00276C40 sub_main_00276C40
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D84E8.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" undefined8 sub_main_00275594(int param_1);
extern "C" void sub_main_00276800(int param_1);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D84E8 *, undefined4 param_2);
extern "C" bool sub_main_0056CDC4(int param_1);
extern int data_00276D0C;
extern int data_005D66D0;
extern "C" void sub_main_00276C40(Unk_main_vtable_005D84E8 *param_1)
{
  bool bVar1;
  Unk_main_vtable_005DAD0C *pUVar2;
  undefined *puStack_20[4];
  
  param_1->m_68 = 1;
  bVar1 = sub_main_0056CDC4((int)param_1->unk_78);
  pUVar2 = (Unk_main_vtable_005DAD0C *)0x0;
  if (bVar1) {
    pUVar2 = param_1->m_7c;
  }
  if ((pUVar2[1].m_10 & 0xff) == 1) {
    sub_main_0029F56C(param_1,0x32);
    return;
  }
  bVar1 = sub_main_0056CDC4((int)param_1->unk_78);
  pUVar2 = (Unk_main_vtable_005DAD0C *)0x0;
  if (bVar1) {
    pUVar2 = param_1->m_7c;
  }
  if ((pUVar2[1].m_10 & 0xff) != 3) {
    *(code * *)((u8 *)puStack_20 + 4) = (code *)(sub_main_00275594);
    *(undefined4 *)((u8 *)puStack_20 + 8) = 0;
    puStack_20[3] = (undefined *)(&data_00276D0C);
    puStack_20[0] = (undefined *)(&data_005D66D0);
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_20[0]);
    return;
  }
  *(code * *)((u8 *)puStack_20 + 4) = (code *)(sub_main_00276800);
  *(undefined4 *)((u8 *)puStack_20 + 8) = 0;
  puStack_20[3] = (undefined *)(&data_00276D0C);
  puStack_20[0] = (undefined *)(&data_005D66D0);
  sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_20[0]);
  return;
}

