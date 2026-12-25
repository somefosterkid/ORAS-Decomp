//@flags: O1
//! 0x0026DF14 sub_main_0026DF14
#include "types.h"
#include "Unk_main_vtable_005D7924.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00165300(void);
extern "C" int sub_main_002E26D4(...);
extern "C" void sub_main_0026DF14(Unk_main_vtable_005D7924 *param_1,undefined4 param_2)
{
  int iVar1;
  int iStack_10;
  undefined4 auStack_c [2];
  
  iStack_10 = 0;
  auStack_c[0] = param_2;
  iVar1 = sub_main_002E26D4(&iStack_10,param_1->m_4,0,8,auStack_c,4);
  if (iVar1 < 0) {
    sub_main_00165300();
  }
  return;
}

