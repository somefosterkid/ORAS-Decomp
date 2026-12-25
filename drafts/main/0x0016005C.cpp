//! 0x0016005C sub_main_0016005C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_0016005C(Unk_main_vtable_005DAE24 *param_1,Unk_main_vtable_005DAE24 *param_2,int param_3, int param_4)
{
  int ua_r4;
  int ir_r12;
  
  sub_main_00133218(param_1,(Unk_main_vtable_005D66D0 *)
                            ((int)param_2 * param_4 + param_3 * ir_r12 + ua_r4));
  return;
}

