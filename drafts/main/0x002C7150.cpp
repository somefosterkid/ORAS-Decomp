//! 0x002C7150 sub_main_002C7150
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
extern "C" uint sub_main_002C91F0(...);
extern "C" undefined4 sub_main_002CA0FC(...);
extern "C" uint sub_main_002CAA5C(...);
extern "C" void sub_main_002C7150(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  
  if (param_1 == (Unk_main_vtable_005D66D0 *)0x0) {
    sub_main_00125918(5);
    return;
  }
  iVar1 = sub_main_0011A1CC(&uStack_18);
  if (iVar1 < 0) {
    iVar1 = sub_main_0011A198(auStack_14);
    if (iVar1 < 0) {
      return;
    }
    uVar2 = sub_main_002CAA5C(auStack_14[0]);
  }
  else {
    uVar2 = sub_main_002C91F0(uStack_18);
  }
  if ((uVar2 & 0x80000000) == 0) {
    sub_main_002CA0FC(&param_1->m_4);
  }
  return;
}

