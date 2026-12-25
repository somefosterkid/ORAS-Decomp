//! 0x00520064 sub_main_00520064
#include "types.h"
#include "main/Unk_main_flow_001C3E24_A1.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_001CF064_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF064(Unk_sub_001CF064_Arg0 *);
extern "C" void sub_main_001CFD04(Unk_main_flow_001C3E24_A1 *, int, Unk_main_vtable_005DAE24 *);
extern "C" int sub_main_001D1DC8(void*);
extern "C" void sub_main_00520064(Unk_main_flow_001C3E24_A1 *param_1,undefined4 param_2, Unk_main_vtable_005DAE24 *param_3)
{
  void *ua_r4;
  undefined4 ua_r7;
  
  sub_main_001CFD04(param_1,param_2,param_3);
  *(undefined4 *)(((u8 *)ua_r4) + 0x24) = ua_r7;
  sub_main_001CF064(*(Unk_sub_001CF064_Arg0 **)(((u8 *)ua_r4) + 4));
  sub_main_001D1DC8(ua_r4);
  return;
}

