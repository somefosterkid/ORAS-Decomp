//! 0x001D07E0 sub_main_001D07E0
#include "types.h"
#include "main/Unk_main_flow_001C3E24_A1.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CFD04(Unk_main_flow_001C3E24_A1 *, undefined4 param_2, Unk_main_vtable_005DAE24 *);
extern "C" void sub_main_001D1DC8(void*);
extern "C" undefined4 sub_main_001D07E0(undefined4 *param_1,undefined4 param_2,Unk_main_vtable_005DAE24 *param_3)
{
  if (param_1 != (undefined4 *)0x0) {
    if ((Unk_main_flow_001C3E24_A1 *)param_1[1] != (Unk_main_flow_001C3E24_A1 *)0x0) {
      sub_main_001CFD04((Unk_main_flow_001C3E24_A1 *)param_1[1],param_2,param_3);
      param_1[1] = 0;
    }
    if (((param_1[4] & 0x1000) == 0) && (param_1[5] != 0)) {
      sub_main_001D1DC8((void *)(param_1[5]));
    }
    param_1[5] = 0;
    *param_1 = 0;
    sub_main_001D1DC8((void *)((uint)param_1));
  }
  return 0;
}

