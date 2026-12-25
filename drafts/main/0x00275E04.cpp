//! 0x00275E04 sub_main_00275E04
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68A4.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" undefined4 sub_main_00246FAC(Unk_main_vtable_005D68A4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00275D6C(int param_1);
extern "C" bool sub_main_0056CDC4(int param_1);
extern int data_00275E60;
extern int data_005D66D0;
extern "C" void sub_main_00275E04(Unk_main_vtable_005D66D0 *param_1)
{
  bool bVar1;
  Unk_main_vtable_005DAD0C *pUVar2;
  undefined *puStack_20[4];
  
  bVar1 = sub_main_0056CDC4((int)&param_1->m_78);
  pUVar2 = (Unk_main_vtable_005DAD0C *)0x0;
  if (bVar1) {
    pUVar2 = param_1->m_7c;
  }
  sub_main_00246FAC((Unk_main_vtable_005D68A4 *)pUVar2,(Unk_main_vtable_005DAC48 *)0x1f4);
  *(code * *)((u8 *)puStack_20 + 4) = (code *)(sub_main_00275D6C);
  *(undefined4 *)((u8 *)puStack_20 + 8) = 0;
  puStack_20[3] = (undefined *)(&data_00275E60);
  puStack_20[0] = (undefined *)(&data_005D66D0);
  sub_main_00178FC0(param_1,(int)&puStack_20[0]);
  return;
}

