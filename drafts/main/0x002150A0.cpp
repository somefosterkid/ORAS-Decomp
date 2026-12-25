//! 0x002150A0 sub_main_002150A0
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002AE174(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" int sub_main_002AE29C(...);
extern "C" void sub_main_002150A0(undefined4 param_1,Unk_163EB4 *param_2)
{
  if (param_2[0xc].m_0 != 0) {
    sub_main_002AE174(param_2[0xc].m_0,0);
    sub_main_002AE1D0(param_2[0xc].m_0,0);
    sub_main_002AE174(param_2,0);
    sub_main_002AE1D0(param_2,0);
    *(undefined4 *)(param_2[0xc].m_0 + 0x74) = 0;
    sub_main_002AE29C((byte *)param_2[0xc].m_0);
    param_2[0xc].m_0 = 0;
  }
  if (param_2 != (Unk_163EB4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00214f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2->m_0 + 4))(param_2);
    return;
  }
  return;
}

