//! 0x00116F0C sub_main_00116F0C
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD708 * _Z12sub_001235A8jPv(...);
extern "C" Unk_main_vtable_005DD6AC *sub_main_0011CA2C(Unk_main_vtable_005DD708 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *);
extern "C" undefined4 sub_main_0011DB6C(...);
extern "C" uint sub_main_0011DC1C(int, int);
extern "C" uint sub_main_001234C4(int, int);
extern "C" uint sub_main_0012A898(int *, int, Unk_main_vtable_005DD6AC *, Unk_main_vtable_005DDC08 *, int, int);
extern "C" void sub_main_0012AAA0(int, int, int);
extern "C" void sub_main_00116F0C(u8 *param_1)
{
  uint uVar1;
  Unk_main_vtable_005DD708 *pUVar2;
  Unk_main_vtable_005DD6AC *self;
  undefined4 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = sub_main_0011DC1C(*(undefined4 *)(param_1 + 0x1c),1);
  uVar1 = sub_main_001234C4(uVar1,0);
  uVar3 = *(undefined4 *)(uVar1 + 4);
  pUVar2 = (Unk_main_vtable_005DD708 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,
                               *(Unk_main_vtable_005DDC08 **)(param_1 + 8));
  if (pUVar2 == (Unk_main_vtable_005DD708 *)0x0) {
    self = (Unk_main_vtable_005DD6AC *)0x0;
  }
  else {
    self = (Unk_main_vtable_005DD6AC *)
           sub_main_0011CA2C(pUVar2,*(Unk_main_vtable_005DDC08 **)(param_1 + 8),
                             (Unk_main_vtable_005E1930 *)0xbc,(Unk_main_vtable_005E1930 *)0x1);
  }
  uVar1 = sub_main_0012A898(*(int **)(param_1 + 0x1c),*(int *)(param_1 + 0x18),self,
                            (Unk_main_vtable_005DDC08 *)0x0,1,0);
  *(uint *)(param_1 + 0x20) = uVar1;
  if (self != (Unk_main_vtable_005DD6AC *)0x0) {
    delete self;
  }
  sub_main_0012AAA0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),0x10000);
  uStack_20 = 0xc;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_3c = uVar3;
  uVar3 = sub_main_0011DB6C(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),1, 0xEDDF1A16,1,1,&uStack_40,1,0,0);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return;
}

