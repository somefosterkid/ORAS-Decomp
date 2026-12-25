//! 0x0050DE08 sub_main_0050DE08
#include "types.h"
#include "armintr.h"
#include "nn/nex/RecursiveMutex.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001184C4(...);
extern "C" void sub_main_0050DE08(nn::nex::RecursiveMutex *param_1)
{
  void *pvVar1;
  
  if ((pvVar1 = (void *)((int)armintr_tls())) != param_1->m_owner) {
    sub_main_001184C4(param_1);
    pvVar1 = (void *)((int)armintr_tls());
    param_1->m_owner = pvVar1;
  }
  param_1->m_lockCount = param_1->m_lockCount + 1;
  return;
}

