//! DllGts:0x00012608 sub_DllGts_00012608
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00012608_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_000003CC(...);
extern "C" void sub_DllGts_0000CF10(...);
extern "C" void sub_DllGts_0000D210(...);
extern "C" undefined4 sub_DllGts_00012608(Unk_sub_DllGts_00012608_Arg0 *param_1)
{
  undefined4 uVar1;
  
  sub_DllGts_0000D210(param_1->m_24,5);
  uVar1 = param_1->m_24;
  sub_DllGts_00000214(uVar1,1,0x87,0x28);
  sub_DllGts_00000214(uVar1,1,0x92,0x29);
  sub_DllGts_00000214(uVar1,1,0x96,0x2a);
  param_1->m_48 = 0;
  sub_DllGts_0000CF10(param_1->m_24,5);
  sub_DllGts_000003CC(param_1->m_24,1);
  return 0x14;
}

