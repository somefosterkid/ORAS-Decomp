//! 0x00258EE4 sub_main_00258EE4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0059CFB8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" Unk_main_vtable_005DAC48 * sub_main_00171FCC(...);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00258EE4(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005D66D0 *pUVar1;
  int iVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  Unk_main_vtable_005D66D0 *xo_r1;
  Unk_main_vtable_005D66D0 *pUVar4;
  Unk_main_vtable_005D66D0 *ir_r2;
  
  pUVar4 = (Unk_main_vtable_005D66D0 *)0x0;
  pUVar1 = param_1;
  if (param_1->m_78 != (void *)0x0) {
    ir_r2 = *(Unk_main_vtable_005D66D0 **)(**(int **)((int)param_1->m_78 + 4) + 0x50);
    (*(code *)ir_r2)();
    pUVar1 = (Unk_main_vtable_005D66D0 *)0x0;
    param_1->m_78 = (void *)0x0;
    pUVar4 = xo_r1;
  }
  iVar2 = sub_main_0017F058(pUVar1,pUVar4);
  pUVar3 = (Unk_main_vtable_005DAC48 *)
           sub_main_00171FCC(*(int *)(iVar2 + 0x10),*(Unk_main_vtable_005DAC48 **)&param_1->m_178);
  if (pUVar3 != (Unk_main_vtable_005DAC48 *)0x0) {
    sub_main_00178584(pUVar3,0x4,
                      (Unk_main_vtable_005D66D0 *)0x80010004,
                      (Unk_main_vtable_005D66D0 *)&data_0059CFB8,(Unk_main_vtable_005DAC48 *)0x6f,1)
    ;
  }
  sub_main_00133948((byte *)param_1,5);
  return;
}

