//@flags: O2
//! 0x002A0800 sub_main_002A0800
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" undefined4 *sub_main_00163E4C(Unk_main_vtable_005D6B90 *);
extern int data_005DA4C8;
extern int data_005DA520;
extern "C" void sub_main_002A0800(undefined4 *param_1,uint param_2,uint param_3)
{
  int sk_00000000;
  undefined4 *puVar1;
  uint ua_r4;
  uint ua_r8;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_1 = (undefined4 *)(param_2 & param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x002a0624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (((!in_ZR || &sk_00000000 != (int *)((undefined1 *)(ua_r8 >> 0x1e | ua_r8 << 2))) ||
      &sk_00000000 != (int *)((undefined1 *)((uint)param_1 >> (param_3 & 0xff)))) ||
      &sk_00000000 != (int *)((undefined1 *)((int)ua_r8 >> 7))) {
    *(int * *)param_1 = &data_005DA520;
    ((int * *)param_1)[2] = &data_005DA4C8;
    puVar1 = sub_main_00163E4C((Unk_main_vtable_005D6B90 *)(param_1 + 0xe));
    puVar1 = sub_main_00163E4C((Unk_main_vtable_005D6B90 *)(puVar1 + -8));
    _ZN24Unk_main_vtable_005D6018dlEPv(puVar1 + -6);
    return;
  }
  (*(code *)((ua_r4 >> 0xf) - param_3 & 0xfffffffc))();
  return;
}

