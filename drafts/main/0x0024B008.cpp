//! 0x0024B008 sub_main_0024B008
#include "types.h"
#include "main/Unk_163EB4.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00163EB4(...);
extern "C" Unk_163EB4 * sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern undefined4 data_005AB868;
extern undefined4 data_0024AF10;
extern "C" void sub_main_0024B008(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  bool bVar2;
  Unk_main_vtable_005DAC48 *self;
  Unk_163EB4 *src;
  undefined4 uStack_28[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  Unk_163EB4 UStack_18;
  undefined4 uStack_c;
  
  if ((char)param_1->m_168 == '\x02') {
    if (*(char *)&param_1->m_98 == '\0') {
      bVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&param_1->m_bc);
      if (bVar2) {
        uStack_c = data_0024AF10;
        src = (Unk_163EB4 *)sub_main_00173464(&UStack_18,&uStack_c);
        sub_main_00163EB4((Unk_163EB4 *)&param_1->m_c8,src);
      }
      else {
        sub_main_00163EB4((Unk_163EB4 *)&param_1->m_c8,(Unk_163EB4 *)&param_1->m_bc);
      }
    }
  }
  else {
    UStack_18.m_0 = (uint)param_1->m_190;
    UStack_18.m_4 = param_1->m_194;
    UStack_18.m_8 = (uint)param_1->m_198;
    sub_main_00163EB4((Unk_163EB4 *)&param_1->m_c8,&UStack_18);
  }
  self = param_1->m_d8;
  if (self != (Unk_main_vtable_005DAC48 *)0x0) {
    delete self;
  }
  iVar1 = ((int)0x379FF101);
  param_1->m_d8 = (Unk_main_vtable_005DAC48 *)0x0;
  uStack_24 = *(undefined4 *)(iVar1 + 0x38);
  uStack_20 = *(undefined4 *)(iVar1 + 0x3c);
  puStack_1c = ((int *)"\r");
  uStack_28[0] = data_005AB868;
  sub_main_00178FC0(param_1,(int)&uStack_28[0]);
  return;
}

