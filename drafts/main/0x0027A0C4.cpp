//! 0x0027A0C4 sub_main_0027A0C4
#include "types.h"
#include "Unk_main_vtable_005D6A8C.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170CD8(...);
extern "C" undefined4 sub_main_0021946C(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0052D2C8(...);
extern "C" void sub_main_0052D69C(...);
extern "C" void sub_main_0027A0C4(Unk_main_vtable_005D6A8C *param_1,Unk_main_vtable_005DA320 *param_2)
{
  sub_main_0021946C(param_2,param_1);
  sub_main_0052B818(param_2,(uint *)(param_1->unk_4 + 0x28));
  sub_main_0052D69C(param_2,&param_1->m_30);
  sub_main_00170CD8(param_2,param_1->unk_38 + 4);
  sub_main_0052B818(param_2,(uint *)(param_1->unk_38 + 8));
  sub_main_0052D2C8(param_2,&param_1->m_44);
  sub_main_0052B818(param_2,(uint *)(param_1->unk_4C + 4));
  sub_main_0052D2C8(param_2,&param_1->m_54);
  return;
}

