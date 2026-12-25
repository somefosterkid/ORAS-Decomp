//! 0x00369E48 sub_main_00369E48
#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D4794 * _Z12sub_001235A8jPv(...);
extern "C" void _ZN32Unk_DllPssConfig_vtable_00002400C2Ev(...);
extern "C" int sub_main_003AB610(...);
extern "C" undefined4 * sub_main_00369E48(Unk_sub_003AB610_Arg0 *param_1)
{
  Unk_main_vtable_005D4794 *pUVar1;
  undefined4 *xo_r0;
  undefined4 *a1;
  int ua_r8;
  bool in_ZR;
  
  if (in_ZR) {
    param_1 = (Unk_sub_003AB610_Arg0 *)(ua_r8 * ua_r8);
  }
  pUVar1 = (Unk_main_vtable_005D4794 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x2c,
                               *(Unk_main_vtable_005DDC08 **)(param_1->pad_0 + 4));
  a1 = (undefined4 *)0x0;
  if (pUVar1 != (Unk_main_vtable_005D4794 *)0x0) {
    _ZN32Unk_DllPssConfig_vtable_00002400C2Ev(pUVar1);
    *xo_r0 = _sub_main_00369E98;
    *(undefined1 *)(xo_r0 + 10) = 0;
    a1 = xo_r0;
  }
  a1[7] = param_1;
  sub_main_003AB610(param_1,(uint)a1);
  return a1;
}

