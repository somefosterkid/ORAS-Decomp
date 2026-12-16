//@flags: O2
//! DllRandomTrade:0x00003534 sub_DllRandomTrade_00003534
#include "types.h"
#include "DllRandomTrade/Unk_sub_DllRandomTrade_00003534_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000788(...);
extern "C" undefined4 sub_DllRandomTrade_00003534(Unk_sub_DllRandomTrade_00003534_Arg0 *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = sub_DllRandomTrade_00000788
                    (param_1->m_4->m_5C,1,
                     param_1->m_4->m_80);
  if (iVar1 != 0) {
    if (param_2 == 3) {
      param_1->m_4->m_7C = 1;
      return 0;
    }
    if (param_2 == 4) {
      param_1->m_4->m_7C = 2;
      return 0;
    }
  }
  return 1;
}

