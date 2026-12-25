//! 0x0018F334 sub_main_0018F334
#include "types.h"
#include "Unk_DList.h"
#include "Unk_main_vtable_005DB6D4.h"
#include "Unk_main_vtable_005DC73C.h"
extern "C" int sub_0017A868(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A828(int *param_1,int *param_2);
extern "C" void sub_main_0018F334(u8 *param_1,Unk_main_vtable_005DC73C *param_2)
{
  Unk_main_vtable_005DC73C * param_2_t32 = param_2;
  sub_main_0017A828((int *)((Unk_DList *)(param_1 + 4)),(int *)((Unk_DNode *)&param_2_t32->m_58));
  sub_0017A868((Unk_main_vtable_005DB6D4 *)(param_1 + 0x58),param_1 + 0x14,(int *)&param_2->m_58);
  return;
}

