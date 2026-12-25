//! 0x00250B20 sub_main_00250B20
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "main/Unk_sub_001797E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN12Unk_main_Buf6WriteAEPKv(...);
extern "C" undefined8 sub_main_004B1B08(...);
extern "C" void sub_main_00250B20(Unk_main_vtable_005D66D0 *param_1,u8 *param_2)
{
  
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 4,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 8,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 0xc,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 0x10,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 0x14,4);
  {
    undefined8 uStack_18;
    uStack_18 = sub_main_004B1B08(param_2 + 0x18);
    _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&uStack_18,8);
  }
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 0x20,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,param_2 + 0x24,4);
  _ZN12Unk_main_Buf6WriteAEPKv(param_1,(Unk_main_vtable_005DA7C0 *)(param_2 + 0x28));
  _ZN12Unk_main_Buf6WriteAEPKv(param_1,(Unk_main_vtable_005DA7C0 *)(param_2 + 0x30));
  return;
}

