//@flags: fpregO2
//! 0x00285F44 sub_main_00285F44
#include "types.h"
#include "Unk_StructorLayouts.h"
extern "C" void *__aeabi_vec_dtor(...);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001722D0(...);
extern "C" int sub_main_0028A3C0(...);
extern "C" int sub_main_0028A3E0(...);
extern "C" undefined4 sub_main_0052B818(Unk_main_vtable_005DA320 *param_1,uint *param_2);
extern "C" int sub_main_0052B888(...);
extern "C" int sub_main_0052B8EC(...);
//! 0x00285F44 sub_main_00285F44
extern "C" void sub_main_00285F44(Unk_main_vtable_005DA320 *param_1,undefined4 param_2)
{
  Unk_main_vtable_005DA320*param_1_c2 = param_1;
  Unk_main_vtable_005DA320 *param_1_c = param_1_c2;
  s8 iVar1;
  undefined1 auStack_28 [4];
  uint uStack_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  
  iVar1 = sub_main_001722D0(param_2,0);
  if (iVar1 != 0) {
    sub_main_0052B818(param_1_c,(uint *)(iVar1 + 4));
    sub_main_0052B888(param_1_c,iVar1 + 8);
    sub_main_0052B8EC(param_1_c,iVar1 + 0x10);
    return;
  }
  __aeabi_vec_ctor_nocookie_nodtor(auStack_28,sub_main_0028A3C0,0x18,1);
  sub_main_0052B818(param_1_c,&uStack_24);
  sub_main_0052B888(param_1_c,auStack_20);
  sub_main_0052B8EC(param_1_c,auStack_18);
  __aeabi_vec_dtor(auStack_28,sub_main_0028A3E0,0x18,1);
  return;
}

