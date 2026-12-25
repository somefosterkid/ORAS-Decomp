//! 0x004AF24C sub_main_004AF24C
#include "types.h"
#include "main/Unk_163EB4.h"
#include "Unk_main_vtable_005D75F8.h"
#include "main/Unk_sub_001797E4_Arg0.h"
#include "main/Unk_sub_004B1648_Arg0.h"
#include "main/Unk_sub_004B1648_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" void sub_main_00163EB4(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" bool sub_main_004B1648(...);
extern "C" undefined4 sub_main_004AF24C(Unk_main_vtable_005D75F8 *param_1)
{
  Unk_main_vtable_005D75F8 *param_1_c = param_1;
  bool bVar1;
  Unk_163EB4 *src;
  Unk_sub_004B1648_Arg1 UStack_20;
  undefined4 auStack_1c [3];
  undefined4 auStack_10 [2];
  
  UStack_20.m_0 = 0x80010001;
  bVar1 = sub_main_004B1648((Unk_sub_004B1648_Arg0 *)&param_1_c->field_40,&UStack_20);
  if (bVar1) {
    auStack_10[0] = 0x60001;
    sub_main_00173464(auStack_1c,auStack_10);
    sub_main_00163EB4((undefined4 *)((Unk_163EB4 *)&param_1_c->field_40),(undefined4 *)src);
  }
  UStack_20.m_0 = param_1_c->field_40;
  _ZN12Unk_main_Buf5WriteEPKvj(*(Unk_sub_001797E4_Arg0 **)(param_1_c->unk_34 + 8),(uint)&UStack_20,4);
  return *(undefined4 *)(param_1_c->unk_34 + 8);
}

