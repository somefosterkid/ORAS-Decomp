//! 0x0026D440 sub_main_0026D440
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA904.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125618(Unk_main_vtable_005DAD6C *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00143F18(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0026D440(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *xo_r2;
  Unk_main_vtable_005DAC48 *pUVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  Unk_main_vtable_005DAD6C *pUVar4;
  bool bVar5;
  Unk_main_vtable_005DAC48 *pUStack_18;
  int iStack_14;
  
  pUVar3 = *(Unk_main_vtable_005DAC48 **)(param_1 + 8);
  if (*(byte *)&pUVar3->m_40 != 0) {
    iVar1 = sub_main_0017F058((uint)*(byte *)&pUVar3->m_40,param_2,param_3);
    if (iVar1 == 0) {
      pUVar4 = (Unk_main_vtable_005DAD6C *)0x0;
    }
    else {
      pUVar4 = *(Unk_main_vtable_005DAD6C **)(iVar1 + 0xc);
    }
    pUStack_18 = (Unk_main_vtable_005DAC48 *)(pUVar4->m_130);
    pUVar2 = xo_r2;
    while( true ) {
      bVar5 = pUStack_18 != (Unk_main_vtable_005DAC48 *)pUVar4->m_138;
      if (bVar5) {
        pUVar2 = pUStack_18;
      }
      if (!bVar5 || pUStack_18 == pUVar3) break;
      pUStack_18 = (Unk_main_vtable_005DAC48 *)pUVar2->m_c;
    }
    sub_main_00143F18(&iStack_14,(Unk_main_vtable_005DA904 *)(pUVar4->unk_58 + 0xd4),
                      (int *)&pUStack_18);
    sub_main_00125618(pUVar4,pUVar3);
    *(undefined1 *)&pUVar3->m_40 = 0;
  }
  return;
}

