//! 0x002C86C0 sub_main_002C86C0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" undefined4 sub_main_00125918(...);
extern "C" int sub_main_002C9040(...);
extern "C" bool sub_main_002C96F0(...);
extern "C" int sub_main_002C9ED8(...);
extern "C" int sub_main_002CA8AC(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_002C86C0(u8 *param_1,u8 *param_2,undefined1 *param_3,undefined4 param_4)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uVar2 = 0xd;
    sub_main_00125918(uVar2);
    return;
  }
  bVar1 = sub_main_002C96F0((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
  if (!bVar1) {
    uVar2 = 0x1a;
    { sub_main_00125918(uVar2); return; }
  }
  iVar3 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
  auStack_24[0] = 0;
  iVar4 = sub_main_0011A1CC(&uStack_20);
  if (iVar4 < 0) {
    iVar4 = sub_main_0011A198(&uStack_1c);
    if (iVar4 < 0) { if (param_3 != (undefined1 *)0x0) { *param_3 = auStack_24[0]; } return; }
    iVar3 = sub_main_002CA8AC(uStack_1c,param_1 + 0xc,iVar3 + 1,auStack_24,param_4);
  }
  else {
    iVar3 = sub_main_002C9040(uStack_20,param_1 + 0xc,iVar3 + 1,auStack_24,param_4);
  }
  if (-1 < iVar3) {
    sub_main_002C9ED8((byte *)(param_2 + 4));
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = auStack_24[0];
  }
  return;
}

