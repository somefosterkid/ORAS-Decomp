//! 0x0015047C sub_main_0015047C
#include "types.h"
#include "Unk_main_vtable_005D888C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0015047C(u8 *param_1,Unk_main_vtable_005D888C *param_2,undefined4 param_3,int param_4)
{
  Unk_main_vtable_005D888C *pUVar1;
  Unk_main_vtable_005D888C *ua_r4;
  Unk_main_vtable_005D888C *pUVar2;
  
  pUVar1 = *(Unk_main_vtable_005D888C **)(param_1 + 0x1c);
  if (pUVar1 != param_2) {
    param_4 = *(int *)(param_1 + 0x20);
  }
  if (pUVar1 != param_2 && (Unk_main_vtable_005D888C *)param_4 != param_2) {
    pUVar2 = *(Unk_main_vtable_005D888C **)(param_1 + 0x24);
    if (pUVar2 != param_2) {
      ua_r4 = *(Unk_main_vtable_005D888C **)(param_1 + 0x28);
    }
    if (pUVar2 != param_2 && ua_r4 != param_2) {
      if (pUVar1 == (Unk_main_vtable_005D888C *)0x0) {
        *(Unk_main_vtable_005D888C **)(param_1 + 0x1c) = param_2;
      }
      else if ((Unk_main_vtable_005D888C *)param_4 == (Unk_main_vtable_005D888C *)0x0) {
        *(Unk_main_vtable_005D888C **)(param_1 + 0x20) = param_2;
      }
      else if (pUVar2 == (Unk_main_vtable_005D888C *)0x0) {
        *(Unk_main_vtable_005D888C **)(param_1 + 0x24) = param_2;
      }
      else {
        if (ua_r4 != (Unk_main_vtable_005D888C *)0x0) {
          return 0;
        }
        *(Unk_main_vtable_005D888C **)(param_1 + 0x28) = param_2;
      }
      return 1;
    }
  }
  return 0;
}

