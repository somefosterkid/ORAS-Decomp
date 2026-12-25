//! 0x00206888 sub_main_00206888
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_005D6800;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00204290(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00258274(void);
extern "C" int sub_main_002A35D8(void);
extern int data_005D508C;
extern "C" void sub_main_00206888(undefined4 *param_1)
{
  int xo_r0;
  
  *(int * *)param_1 = &data_005D508C;
  sub_main_00204290((Unk_main_vtable_005DAC48 *)(param_1 + 0x2e));
  *(int * *)(xo_r0 + -0xb8) = &data_005D6800;
  sub_main_002A35D8();
  sub_main_00258274();
  return;
}

