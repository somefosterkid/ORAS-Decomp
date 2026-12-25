//! 0x0024A618 sub_main_0024A618
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" int sub_00170DAC(...);
extern "C" int sub_00205C84(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_0029F5F8(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0024A618(Unk_main_vtable_005D66D0 *param_1)
{
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  Unk_main_vtable_005DAC48 *pUVar5;
  Unk_main_vtable_005DAC48 *pUStack_1c;
  Unk_main_vtable_005D66D0 *pUStack_18;
  Unk_main_vtable_005DAC48 *pUStack_14;
  
  param_1->m_6c = (Unk_main_vtable_005DAC48 *)0x0;
  pUStack_1c = (Unk_main_vtable_005DAC48 *)param_1->m_208;
  pUStack_18 = (Unk_main_vtable_005D66D0 *)param_1->m_20c;
  pUStack_14 = (Unk_main_vtable_005DAC48 *)(param_1->m_210);
  pUVar4 = param_1;
  iVar2 = sub_main_0017F058(param_1,pUStack_1c,pUStack_18);
  iVar2 = sub_main_00171FCC(*(int *)(iVar2 + 0x10),param_1->m_68);
  if (iVar2 != 0) {
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&pUStack_1c);
    if ((bVar1) && (bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&param_1->m_c8), bVar1)) {
      sub_00205C84(iVar2,pUStack_1c,pUStack_18,pUStack_14,pUVar4);
    }
    else {
      bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&pUStack_1c);
      pUVar3 = pUStack_1c;
      pUVar4 = pUStack_18;
      pUVar5 = pUStack_14;
      if (bVar1) {
        pUVar3 = (Unk_main_vtable_005DAC48 *)param_1->m_c8;
        pUVar4 = (Unk_main_vtable_005D66D0 *)param_1->m_cc;
        pUVar5 = param_1->m_d0;
      }
      sub_00170DAC(iVar2,pUVar3,pUVar4,pUVar5);
    }
  }
  sub_main_0029F5F8(param_1);
  return;
}

