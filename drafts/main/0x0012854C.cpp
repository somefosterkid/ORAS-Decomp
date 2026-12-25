//@flags: O2
//! 0x0012854C _ZN24Unk_main_vtable_005DC884C1Ev
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(...);
extern "C" int sub_main_00137108(undefined4 *param_1);
Unk_main_vtable_005DC884::Unk_main_vtable_005DC884()
{
  int iVar1;
  
  this->m_4 = 0;
  this->m_8 = 0;
  this->m_c = 0xffffffff;
  iVar1 = sub_main_00137108((undefined4 *)(&this->m_10));
  sub_main_00133150((Unk_sub_00133150_Arg0 *)(iVar1 + -0xc));
  return;
}

