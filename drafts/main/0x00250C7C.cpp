//! 0x00250C7C sub_main_00250C7C
#include "types.h"
#include "Unk_main_vtable_005D9410.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173514(...);
extern "C" undefined4 sub_main_00219568(Unk_main_vtable_005D9410 *, u8 *);
extern "C" undefined4 sub_main_0052B818(Unk_main_vtable_005DA320 *, uint *);
extern "C" undefined4 sub_main_0052B8EC(Unk_main_vtable_005DA320 *, undefined4 *);
extern "C" void sub_main_00250C7C(u8 *param_1,Unk_main_vtable_005D9410 *param_2)
{
  undefined4 uStack_20[3];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 4));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 8));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 0xc));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 0x10));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 0x14));
  sub_main_0052B8EC((Unk_main_vtable_005DA320 *)param_2,&uStack_18);
  uStack_20[0] = uStack_18;
  uStack_1c = uStack_14;
  sub_main_00173514(param_1 + 0x18,&uStack_20[0]);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 0x20));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,(uint *)(param_1 + 0x24));
  sub_main_00219568(param_2,param_1 + 0x28);
  sub_main_00219568(param_2,param_1 + 0x30);
  return;
}

