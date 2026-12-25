//! DllField:0x0006E1F0 sub_DllField_0006E1F0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001318(float, undefined4, s32);
extern "C" undefined4 sub_DllField_000025B8(...);
extern "C" void sub_DllField_0006EA5C(...);
extern "C" void sub_DllField_0007412C(...);
extern "C" void sub_DllField_0006E1F0(u8 *param_1,Unk_main_vtable_005DE89C *param_2,Unk_main_vtable_005DE89C *param_3)
{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = sub_DllField_000025B8(param_2);
  fVar2 = (float)(u32)(uVar1);
  fVar2 = fVar2 * 0.0019607844 * 128.0;
  sub_DllField_00001318(fVar2,*(undefined4 *)(param_1 + 0x98),0x38);
  if (param_3 != (Unk_main_vtable_005DE89C *)0x0) {
    sub_DllField_00001318(fVar2,*(undefined4 *)(param_1 + 0x98),0x39);
    sub_DllField_0006EA5C(param_1,0,(Unk_main_vtable_005DE89C *)0x3a,0,1);
    sub_DllField_0007412C
              (param_1,0,(Unk_main_vtable_005DE89C *)0xc8,(Unk_main_vtable_005DE89C *)0x1);
    return;
  }
  return;
}

