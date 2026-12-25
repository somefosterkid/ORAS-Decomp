//! 0x002C859C sub_main_002C859C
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
extern "C" int sub_main_002C8FB0(...);
extern "C" u32 sub_main_002C96F0(...);
extern "C" uint sub_main_002CA81C(...);
extern "C" uint sub_main_002C9F28(...);
extern "C" int sub_main_002CA13C(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_002C859C(u8 *param_1,u8 *param_2,u8 *param_3,u8 *param_4,undefined4 param_5)
{
  u8 *param_3_c = param_3;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else if (param_3_c == 0) {
    uVar2 = 2;
  }
  else if (param_4 == 0) {
    uVar2 = 3;
  }
  else {
    bVar1 = sub_main_002C96F0((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
    if (bVar1) {
      iVar3 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
      iVar4 = sub_main_0011A1CC(&uStack_2c);
      if (!(iVar4 < 0)) {
        iVar3 = sub_main_002C8FB0(uStack_2c,param_1 + 0xc,iVar3 + 1,param_5);
      }
      else {
        iVar4 = sub_main_0011A198(auStack_28);
        if (iVar4 < 0) {
          return;
        }
        iVar3 = sub_main_002CA81C(auStack_28[0],param_1 + 0xc,iVar3 + 1,param_5);
      }
      if (iVar3 < 0) {
        return;
      }
      uVar5 = sub_main_002CA81C((byte *)(param_2 + 4));
      if ((int)uVar5 < 0) {
        return;
      }
      uVar5 = sub_main_002C9F28(param_3_c + 4);
      if ((uVar5 & 0x80000000) == 0) {
        sub_main_002CA13C((byte *)(param_4 + 4));
      }
      return;
    }
    uVar2 = 0x1a;
  }
  sub_main_00125918(uVar2);
  return;
}

