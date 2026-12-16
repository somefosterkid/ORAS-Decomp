//@flags: O2
//! DllEggDemo:0x00001568 sub_DllEggDemo_00001568
#include "types.h"
#include "DllEggDemo/Unk_sub_DllEggDemo_00001568_Arg1.h"
#include "DllEggDemo/Unk_DllEggDemo_vtable_00002108.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEggDemo_00000338(u32, float);
extern "C" u32 sub_DllEggDemo_00000520(void);
extern "C" undefined4 sub_DllEggDemo_00001568(Unk_DllEggDemo_vtable_00002108 *param_1, Unk_sub_DllEggDemo_00001568_Arg1 *param_2)
{
  undefined4 uVar1;
  Unk_DllEggDemo_Work *pUVar2;
  
  pUVar2 = param_1->m_work;
  *(undefined4 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllEggDemo_00000520();
  *(undefined4 *)(pUVar2->unk_0 + 8) = uVar1;
  sub_DllEggDemo_00000338(*(undefined4 *)(pUVar2->unk_0 + 4), 0.0f);
  return 1;
}

