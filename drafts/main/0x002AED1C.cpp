//! 0x002AED1C sub_main_002AED1C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_00152500(Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_002AED1C(s32 unused, Unk_main_vtable_005D66D0 *param_1, u8 *param_2, undefined4 param_3, undefined4 param_4)
{
  bool bVar1;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = *(undefined4 *)(param_2 + 0x20);
  uStack_2c = *(undefined4 *)(param_2 + 0x24);
  uStack_28 = *(undefined4 *)(param_2 + 0x28);
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  uStack_1c = uStack_28;
  bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_24);
  if (bVar1) {
    auStack_34[0] = 1;
    _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_1,(uint)auStack_34,1);
  }
  else {
    undefined4 auStack_18 [2];
    auStack_34[0] = 0;
    _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_1,(uint)auStack_34,1);
    auStack_18[0] = uStack_24;
    _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_1,(uint)auStack_18,4);
  }
  uStack_38 = param_3;
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)param_1,(uint)&uStack_38,4);
  bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_30);
  if (bVar1) {
    sub_main_00152500(param_1,param_4);
  }
  return;
}

