//! 0x002C8950 sub_main_002C8950
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" int sub_main_002C9218(...);
extern "C" bool sub_main_002C96F0(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined1 sub_main_002C8950(u8 *param_1,undefined4 *param_2,undefined1 *param_3)
{
  bool bVar1;
  bool bVar1_c;
  int iVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  bVar1 = sub_main_002C96F0((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
  bVar1_c = bVar1;
  if (!bVar1_c) {
    return 3;
  }
  iVar2 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
  uStack_38 = 0;
  auStack_34[0] = 0;
  auStack_30[0] = 2;
  iVar3 = sub_main_0011A1CC(&uStack_28);
  if (iVar3 < 0) {
    iVar3 = sub_main_0011A198(auStack_24);
    if (iVar3 < 0) {
      return 2;
    }
    iVar2 = sub_main_0011A198(auStack_24[0],param_1 + 0xc,iVar2 + 1,auStack_30,&uStack_38,auStack_34
                             );
  }
  else {
    iVar2 = sub_main_002C9218(uStack_28,param_1 + 0xc,iVar2 + 1,auStack_30,&uStack_38,auStack_34);
  }
  if (iVar2 < 0) {
    return 2;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uStack_38;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = auStack_34[0];
  }
  return auStack_30[0];
}

