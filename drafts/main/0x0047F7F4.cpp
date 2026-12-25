//@flags: fpreg
//! 0x0047F7F4 sub_main_0047F7F4
#include "types.h"
#include "Vec3.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E001C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD708 * _Z12sub_001235A8jPv(...);
extern "C" Unk_main_vtable_005DD6AC * sub_main_0011CA2C(...);
extern "C" undefined4 sub_main_0011DB6C(...);
extern "C" uint sub_main_0011DC1C(...);
extern "C" uint sub_main_001234C4(...);
extern "C" uint sub_main_0012A898(...);
//! 0x0047F7F4 sub_main_0047F7F4
struct PlaceParam {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    u32 flags;
};
extern u8 data_005960C4[];
uint sub_00126174(uint p);   // code.bin: bx lr (identity), inlined by armlink
extern "C" void sub_main_0047F7F4(u8 *param_1)
{
  uint uVar1;
  Unk_main_vtable_005DD708 *pUVar2;
  Unk_main_vtable_005DD6AC *self;
  undefined4 uVar3;
  f32 posY;
  
  uVar1 = sub_main_0011DC1C(*(undefined4 *)(param_1 + 0x1c),1);
  uVar1 = sub_main_001234C4(uVar1,0);
  posY = *(f32 *)(sub_00126174(uVar1) + 4);
  pUVar2 = (Unk_main_vtable_005DD708 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,
                               *(Unk_main_vtable_005E1930 **)(param_1 + 8));
  if (pUVar2 == (Unk_main_vtable_005DD708 *)0x0) {
    self = (Unk_main_vtable_005DD6AC *)0x0;
  }
  else {
    self = (Unk_main_vtable_005DD6AC *)
           sub_main_0011CA2C(pUVar2,*(Unk_main_vtable_005E1930 **)(param_1 + 8),
                             (Unk_main_vtable_005E1930 *)0xee,(Unk_main_vtable_005E1930 *)0x1);
  }
  uVar1 = sub_main_0012A898(*(int **)(param_1 + 0x1c),*(int *)(param_1 + 0x18),self,
                            (Unk_main_vtable_005E001C *)0x0,1,0);
  *(uint *)(param_1 + 0x20) = uVar1;
  if (self != (Unk_main_vtable_005DD6AC *)0x0) {
    delete self;
  }
  PlaceParam prm = *(const PlaceParam *)(data_005960C4 + 0x1c);
  prm.pos.Set(0.0f, posY, 0.0f);
  prm.scaleX = 1.0f;
  prm.rot.Set(0.0f, 0.0f, 0.0f);
  prm.scaleY = 1.0f;
  uVar3 = sub_main_0011DB6C(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),0,0,0,0,
                            &prm,1,0,0);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return;
}

