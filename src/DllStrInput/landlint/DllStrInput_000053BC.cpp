//! DllStrInput:0x000053BC sub_DllStrInput_000053BC
#include "types.h"
#include "DllStrInput/sub_DllStrInput_000001B0.h"
#include "DllStrInput/sub_DllStrInput_000004A8.h"
#include "DllStrInput/Unk_sub_DllStrInput_000053BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllStrInput_000053BC(Unk_sub_DllStrInput_000053BC_Arg0 *param_1, int param_2) {
  if (param_2 != 0) {
    sub_DllStrInput_000004A8(param_1->m_4,1,0);
    sub_DllStrInput_000004A8(param_1->m_4,2,1);
    sub_DllStrInput_000001B0(param_1->m_4,4,0x71,1);
    sub_DllStrInput_000001B0(param_1->m_4,4,0x6f,1);
    sub_DllStrInput_000001B0(param_1->m_4,4,0x72,0);
    sub_DllStrInput_000001B0(param_1->m_4,4,0x6d,0);
    return;
  }
  sub_DllStrInput_000004A8(param_1->m_4,1, 1);
  sub_DllStrInput_000004A8(param_1->m_4,2,0);
  sub_DllStrInput_000001B0(param_1->m_4,4,0x71,0);
  sub_DllStrInput_000001B0(param_1->m_4,4,0x6f,0);
  sub_DllStrInput_000001B0(param_1->m_4,4,0x72,1);
  sub_DllStrInput_000001B0(param_1->m_4,4,0x6d,1);
  return;
}

