//! DllGts:0x000175B0 sub_DllGts_000175B0
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000208F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000214(...);
extern "C" void sub_DllGts_0000C310(int, int);
extern "C" void sub_DllGts_0000C3EC(int, int);
extern int data_00017620;
//! DllGts:0x000175B0 sub_DllGts_000175B0
extern "C" undefined4 sub_DllGts_000175B0(Unk_DllGts_vtable_000208F4 *param_1)
{
  undefined4 uVar1;
  
  sub_DllGts_0000C3EC((*(undefined4 *)&param_1->m_20),1);
  uVar1 = (*(undefined4 *)&param_1->m_20);
  sub_DllGts_00000214(uVar1,1,data_00017620,0x34);
  u8 k89 = 0x1ad;
  sub_DllGts_00000214(uVar1,1,k89);
  sub_DllGts_00000214(uVar1,1,0x1b0,0x36);
  param_1->m_48 = 0;
  sub_DllGts_0000C310((*(undefined4 *)&param_1->m_20),1);
  return 5;
}

