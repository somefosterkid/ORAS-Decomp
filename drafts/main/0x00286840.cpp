//! 0x00286840 sub_main_00286840
#include "types.h"
#include "Unk_main_vtable_005D9410.h"
#include "Unk_StructorLayouts.h"
extern "C" void sub_main_0027A8E4();
extern "C" void sub_main_0027A974();
extern "C" void *__aeabi_vec_dtor(...);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001722D0(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0052D2C8(...);
extern "C" void sub_main_0052D8F4(...);
extern "C" void sub_main_00286840(Unk_main_vtable_005D9410 *param_1,byte *param_2)
{
  uint uVar1;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  uVar1 = sub_main_001722D0(param_2,0);
  if (uVar1 != 0) {
    sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,(uint *)(uVar1 + 4));
    sub_main_00219568(param_1,uVar1 + 8, 0);
    sub_main_0052D8F4(param_1,uVar1 + 0x10);
    sub_main_0052D8F4(param_1,uVar1 + 0x1c);
    sub_main_0052D2C8(param_1,uVar1 + 0x28);
    return;
  }
  __aeabi_vec_ctor_nocookie_nodtor(auStack_40,((int *)&sub_main_0027A8E4),0x34,1);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,&uStack_3c);
  sub_main_00219568(param_1,(int)auStack_38, 0);
  sub_main_0052D8F4(param_1,auStack_30);
  sub_main_0052D8F4(param_1,auStack_24);
  sub_main_0052D2C8(param_1,auStack_18);
  __aeabi_vec_dtor(auStack_40,((int *)&sub_main_0027A974),0x34,1);
  return;
}

