//@flags: O1
//! 0x004535AC sub_main_004535AC
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD708 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011CA10(Unk_main_vtable_005DD6AC *, int);
extern "C" Unk_main_vtable_005DD6AC *sub_main_0011CA2C(Unk_main_vtable_005DD708 *, int *, int, int);
extern "C" void sub_main_00128B34(...);
extern "C" void sub_main_004535AC(uint param_1,uint param_2,int *param_3)
{
  int *param_3_c = param_3;
  Unk_main_vtable_005DD708 *pUVar1;
  Unk_main_vtable_005DD6AC *pUVar2;
  uint uVar3;
  Unk_main_vtable_005DD6AC *self;
  ushort auStack_2c [2];
  ushort auStack_28 [4];
  
  uVar3 = param_2;
  if (param_1 != 0) {
    uVar3 = ((uint)0xE3A02001);
  }
  if (param_1 == 0 || uVar3 <= param_1) {
    param_1 = 1;
  }
  auStack_2c[0] = 0;
  pUVar1 = (Unk_main_vtable_005DD708 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,param_3_c)
  ;
  if (pUVar1 == (Unk_main_vtable_005DD708 *)0x0) {
    self = (Unk_main_vtable_005DD6AC *)0x0;
  }
  else {
    self = (Unk_main_vtable_005DD6AC *)sub_main_0011CA2C(pUVar1,param_3_c,0x87,1);
  }
  pUVar2 = self;
  sub_main_0011CA10(self,1);
  sub_main_00128B34(self,0,param_1 << 1,2,auStack_2c);
  uVar3 = 0;
  while ((int)(uint)auStack_2c[0] < (int)pUVar2) {
    sub_main_00128B34(self,1,(uint)auStack_2c[0],2,auStack_28);
    if ((((auStack_28[0] != 0) && (auStack_28[0] - 1 == param_2)) ||
        (auStack_2c[0] = auStack_2c[0] + 2, uVar3 == 0x14)) || (uVar3 = uVar3 + 1, 0x14 < uVar3))
    break;
  }
  if (self != (Unk_main_vtable_005DD6AC *)0x0) {
    delete self;
  }
  return;
}

