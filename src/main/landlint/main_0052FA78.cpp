//! 0x0052FA78 sub_main_0052FA78
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(void *self, const void *data, u32 size);
extern "C" int _ZN12Unk_main_Buf6WriteAEPKv(void *self, const void *data);
extern "C" void sub_main_0052FA78(undefined4 param_1,undefined4 param_2,u8 *param_3,undefined4 param_4, undefined4 param_5,Unk_main_vtable_005D66D0 *param_6)
{
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 6,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 8,4);
  _ZN12Unk_main_Buf6WriteAEPKv(param_6,(byte *)(param_3 + 0xc));
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x14,4);
  _ZN12Unk_main_Buf6WriteAEPKv(param_6,(byte *)(param_3 + 0x18));
  _ZN12Unk_main_Buf6WriteAEPKv(param_6,(byte *)(param_3 + 0x20));
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x28,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x2c,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x30,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x34,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_6,param_3 + 0x38,4);
  return;
}

