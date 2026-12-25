//! 0x00275444 sub_main_00275444
#include "types.h"
#include "Unk_main_vtable_005D6194.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68A4.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"
#include "main/Unk_sub_001797E4_Arg0.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" Unk_main_vtable_005DAA64 *sub_main_0022E5B0(Unk_main_vtable_005D6194 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00230C08(...);
extern "C" undefined8 sub_main_0023DF2C(int, int);
extern "C" undefined4 sub_main_00242FA4(Unk_main_vtable_005D68A4 *);
extern "C" void sub_main_00244DEC(...);
extern "C" bool sub_main_0056CDC4(int);
extern "C" undefined8 sub_main_00275444(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffffe0;
  int sk_ffffffe4;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  Unk_main_vtable_005DAA64 *self;
  Unk_main_vtable_005DAD0C *pUVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
  self = (Unk_main_vtable_005DAA64 *)
         sub_main_0022E5B0(*(Unk_main_vtable_005D6194 **)(iVar3 + 0x24),
                           (Unk_main_vtable_005DAC48 *)0x3);
  if (param_1->m_88 == (Unk_main_vtable_005DAC48 *)0x0) {
    _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)self,(uint)&sk_ffffffe0,4);
  }
  else {
    _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)self,(uint)&sk_ffffffe0,4);
  }
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
  sub_main_00230C08((Unk_main_vtable_005D6194 *)&sk_ffffffe4,*(undefined4 *)(iVar3 + 0x24),
                    param_1->m_6c,self,1);
  if (self != (Unk_main_vtable_005DAA64 *)0x0) {
    self->vf1();
  }
  bVar1 = sub_main_0056CDC4((int)&param_1->m_78);
  if (bVar1) {
    bVar1 = sub_main_0056CDC4((int)&param_1->m_78);
    pUVar4 = (Unk_main_vtable_005DAD0C *)0x0;
    if (bVar1) {
      pUVar4 = param_1->m_7c;
    }
    sub_main_00242FA4((Unk_main_vtable_005D68A4 *)pUVar4);
    if (param_1->m_7c != (Unk_main_vtable_005DAD0C *)0x0) {
      sub_main_00244DEC((Unk_main_vtable_005D68A4 *)param_1->m_7c,
                        (uint)(*(char *)&param_1->m_84 != '\0'));
      param_1->m_7c = (Unk_main_vtable_005DAD0C *)0x0;
    }
  }
  _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
  uVar2 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(&data_0066AB78,1,uVar2);
  iVar3 = 0;
  if (iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar3 != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0xa0);
  }
  else {
    uVar2 = 0;
  }
  uVar6 = sub_main_0023DF2C(uVar2,1);
  return uVar6;
}

