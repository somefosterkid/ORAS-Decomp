//! 0x002B005C sub_main_002B005C
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017991C(Unk_main_vtable_005DA7C0 *, Unk_main_vtable_005DA7C0 *);
extern "C" void sub_main_002AF99C(...);
extern "C" void sub_main_002B005C(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  Unk_main_vtable_005DA7C0 *ua_r4;
  Unk_main_vtable_005DA7C0 *ua_r5;
  int ua_r6;
  
  sub_main_0017991C(ua_r5,(Unk_main_vtable_005DA7C0 *)(param_2 + param_1));
  sub_main_002AF99C(ua_r4,(Unk_main_vtable_005DAE24 *)
                             ((int)ua_r5->m_c + *(int *)(ua_r5->unk_10 + 8)),param_5 << 3);
  *(int *)ua_r5->unk_10 = param_5;
  *(int *)(ua_r6 + 0x14) = *(int *)(*(int *)(ua_r6 + 8) + 0x10) << 3;
  return;
}

