//! 0x004542C8 sub_main_004542C8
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
extern "C" Unk_main_vtable_005DD6AC * sub_main_0011CA2C(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" void sub_main_004542C8(uint *param_1,int *param_2,uint param_3)
{
  int *piVar1;
  Unk_main_vtable_005DD708 *pUVar2;
  Unk_main_vtable_005DD6AC *self;
  uint uVar3;
  
  *param_1 = param_3;
  uVar3 = param_3;
  if (0x117 < param_3) {
    uVar3 = 0;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x34))(param_2,*(code **)(*param_2 + 0x34),uVar3);
  pUVar2 = (Unk_main_vtable_005DD708 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,piVar1);
  if ((pUVar2 != (Unk_main_vtable_005DD708 *)0x0) &&
     (self = (Unk_main_vtable_005DD6AC *)sub_main_0011CA2C(pUVar2,param_2,0x25,1),
     self != (Unk_main_vtable_005DD6AC *)0x0)) {
    sub_main_00128E4C(self,param_3,param_1 + 1);
                    /* WARNING: Could not recover jumptable at 0x00454150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    delete self;
    return;
  }
  return;
}

