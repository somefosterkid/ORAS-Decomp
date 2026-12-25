//@flags: fpreg
//! 0x0024CF04 sub_main_0024CF04
#include "types.h"
#include "Unk_main_vtable_005D5160.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017119C(Unk_main_vtable_005D5160 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_00253420(...);
extern "C" void sub_main_0024CF04(u8 *param_1,Unk_main_vtable_005D5640 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005D66D0 *param_4,undefined8 param_5)
{
  int iVar1;
  Unk_main_vtable_005D5160 *xo_r0;
  Unk_main_vtable_005D66D0 *xo_r0_00;
  Unk_main_vtable_005D66D0 *pUVar2;
  undefined8 uVar3;
  
  uVar3 = ((uint)(param_3) % (uint)(*(Unk_main_vtable_005D66D0 **)(param_1 + 8)));
  iVar1 = *(int *)(param_1 + 8);
  sub_main_0018490C(0xc);
  pUVar2 = (Unk_main_vtable_005D66D0 *)0x0;
  if (xo_r0 != (Unk_main_vtable_005D5160 *)0x0) {
    sub_main_0017119C(xo_r0);
    pUVar2 = xo_r0_00;
  }
  sub_main_00253420(param_2,pUVar2,param_4,
                    (Unk_main_vtable_005DA7C0 *)((int)((ulonglong)uVar3 >> 0x20) + iVar1),param_5,2)
  ;
  return;
}

