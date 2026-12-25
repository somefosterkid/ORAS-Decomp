//! 0x00324D90 sub_main_00324D90
#include "types.h"
#include "main/Unk_main_flow_00144C08_A1.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN9Unk_Mtx34aSERKS_(...);
extern "C" void sub_main_00324D90(Unk_main_vtable_005DBEB4 *param_1,Unk_main_vtable_005E1930 *param_2)
{
  float fVar1;
  
  _ZN9Unk_Mtx34aSERKS_
            ((Unk_main_vtable_005E1930 *)((int)param_1->m_66c + (uint)param_1->m_25 * 0x10),
             (Unk_main_flow_00144C08_A1 *)param_2);
  fVar1 = (float)(u32)((uint)param_1->m_25);
  param_1->m_658.x = fVar1;
  param_1->m_25 = param_1->m_25 + 3;
  return;
}

