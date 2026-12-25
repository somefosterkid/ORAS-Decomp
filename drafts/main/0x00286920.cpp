//! 0x00286920 sub_main_00286920
#include "types.h"
#include "Unk_StructorLayouts.h"
extern "C" int sub_main_00178CB8(...);
extern "C" void *__aeabi_vec_dtor(...);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001722D0(...);
extern "C" int sub_main_00178D38(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern "C" void sub_main_00286920(Unk_main_vtable_005DA320 *param_1,byte *param_2)
{
  Unk_main_vtable_005DA320 *param_1_c = param_1;
  uint uVar1;
  undefined1 auStack_80 [16];
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [40];
  undefined4 auStack_20 [2];
  undefined4 auStack_18 [2];
  
  uVar1 = sub_main_001722D0(param_2,0);
  if (uVar1 != 0) {
    sub_main_0052B8EC(param_1_c,(undefined4 *)(uVar1 + 0x10));
    sub_main_00178CB8(param_1_c,uVar1 + 0x18);
    sub_main_00178CB8(param_1_c,uVar1 + 0x38);
    { uint sb0 = uVar1 + 0x60; sub_main_0052B8EC(param_1_c,(undefined4 *)(sb0 + 0x0));
    sub_main_0052B8EC(param_1_c,(undefined4 *)(sb0 + 0x8)); }
    return;
  }
  __aeabi_vec_ctor_nocookie_nodtor(auStack_80,((int)0xE28DD08C),0x70,1);
  sub_main_0052B8EC(param_1_c,auStack_70);
  sub_main_00178CB8(param_1_c,auStack_68);
  sub_main_00178CB8(param_1_c,auStack_48);
  sub_main_0052B8EC(param_1_c,auStack_20);
  sub_main_0052B8EC(param_1_c,auStack_18);
  __aeabi_vec_dtor(auStack_80,((int)0xE8BD8FF0),0x70,1);
  return;
}

