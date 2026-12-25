//! 0x002CC964 sub_main_002CC964
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002CCEE8(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined4 sub_main_002CC964(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005D66D0 *param_4)
{
  undefined4 uVar1;
  
  
  if (!(param_2 != (Unk_main_vtable_005D66D0 *)0x0 && param_3 != (Unk_main_vtable_005D66D0 *)0x0)) {
      return 0xd8e0a002;
  }
    if (*(int *)(param_1 + 4) <= 0) {
      uVar1 = 0xd8a0a064;
    }
    else {
      
      uVar1 = sub_main_002CCEE8(param_1 + 0xc,*(undefined4 *)(param_1 + 4),param_2,(sub_main_002FF220(param_2)) + 1,param_3
                                ,param_4);
    }
    return uVar1;
  return 0xd8e0a002;
}

