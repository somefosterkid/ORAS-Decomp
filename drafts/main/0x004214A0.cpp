//! 0x004214A0 sub_main_004214A0
#include "types.h"
#include "Unk_main_vtable_005DFB5C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" void sub_main_001FBAB4(void);
extern "C" undefined4 sub_main_004214A0(Unk_main_vtable_005DFB5C *param_1)
{
  sub_main_001FBAB4();
  *(undefined1 *)((int)&param_1->m_68 + 1) = 0;
  sub_main_00139DA4(*(void **)param_1->unk_50);
  sub_main_00139DA4(param_1->m_54);
  sub_main_00139DA4(param_1->m_58);
  param_1->m_58 = (void *)0x0;
  param_1->m_54 = (void *)0x0;
  param_1->unk_50[0] = 0;
  param_1->unk_50[1] = 0;
  param_1->unk_50[2] = 0;
  param_1->unk_50[3] = 0;
  return 1;
}

