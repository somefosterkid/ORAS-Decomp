//! 0x00249D6C sub_main_00249D6C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(...);
extern int data_0059CFB8;
extern "C" void sub_main_00249D6C(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),param_1->m_68);
  if (iVar1 != 0) {
    { int k0 = 3; unsigned int k1 = 0x80010001; int k2 = 0x6f; int k3 = 0; sub_main_00178584(iVar1,k0,k1,&data_0059CFB8,k2,k3);
   }}
  sub_main_00133948(param_1,5);
  return;
}

