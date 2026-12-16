//@flags: O2
//! 0x004B08E4 sub_main_004B08E4
#include "types.h"
#include "Unk_main_vtable_005D9C40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_00294610(...);
extern "C" void sub_main_004B08E4(Unk_main_vtable_005D9C40 *param_1)
{
  int iVar1;
  uint uStack_14;
  uint auStack_10 [2];
  
  iVar1 = sub_main_0018490C(0x50);
  if (iVar1 != 0) {
    auStack_10[0] = param_1->m_28;
    uStack_14 = param_1->m_c;
    sub_main_00294610(iVar1,&uStack_14,param_1->m_14,auStack_10,&param_1->m_30,param_1->m_48,
                      param_1->m_4c);
  }
  return;
}

