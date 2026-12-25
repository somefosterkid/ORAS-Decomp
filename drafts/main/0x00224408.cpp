//! 0x00224408 sub_main_00224408
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" void sub_main_00224408(u8 *param_1,uint param_2)
{
  uint param_2_c = param_2;
  Unk_main_vtable_005DA7C0 *pUVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x51) == '\0') {
    pUVar1 = (Unk_main_vtable_005DA7C0 *)0x20;
    _Z12sub_00184910j();
    puVar2 = (undefined4 *)0x0;
    if (pUVar1 != (Unk_main_vtable_005DA7C0 *)0x0) {
      puVar2 = sub_main_002A2318(pUVar1,param_2_c);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 8) = 0;
    *(undefined4 **)(*(int *)(param_1 + 0x44) + 0x38) = puVar2;
    sub_main_002A3D78(param_1,puVar2[3] + puVar2[6],puVar2[5] - puVar2[6],param_1 + 0x54,
                      *(undefined4 *)(param_1 + 0x44),1);
  }
  return;
}

