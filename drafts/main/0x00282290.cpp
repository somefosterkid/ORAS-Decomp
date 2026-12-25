//! 0x00282290 sub_main_00282290
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "Unk_main_vtable_005D96E0.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" void *__aeabi_vec_dtor(void *, void *(*)(void *), unsigned int, unsigned int);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001722D0(byte *, int);
extern "C" int sub_main_0026950C(...);
extern "C" int sub_main_00269520(...);
extern "C" void sub_main_0028DB00(Unk_main_vtable_005DA320 *, int param_2);
extern "C" void sub_main_00282290(Unk_main_vtable_005D96E0 *param_1,byte *param_2)
{
  uint uVar1;
  undefined1 auStack_28 [32];
  
  if ((uVar1 = sub_main_001722D0(param_2,0)) != 0) {
    sub_main_0028DB00((Unk_main_vtable_005DA320 *)param_1,uVar1);
    return;
  }
  __aeabi_vec_ctor_nocookie_nodtor
            ((Unk_DllField_vtable_00109150 *)auStack_28,(void *(*)(void *))(sub_main_0026950C),0x20,
             (unsigned int)((Unk_main_vtable_005E1930 *)0x1));
  sub_main_0028DB00((Unk_main_vtable_005DA320 *)param_1,(int)auStack_28);
  __aeabi_vec_dtor(auStack_28,(void *(*)(void *))(sub_main_00269520),0x20,1);
  return;
}

