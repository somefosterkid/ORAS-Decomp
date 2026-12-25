//! 0x002BBF0C sub_main_002BBF0C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170414(int *param_1);
extern "C" int sub_main_00183FA0(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAE24 *, int);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" void sub_main_002BBF0C(u8 *param_1,Unk_main_vtable_005DAE24 *param_2)
{
  sub_main_002C25B4(0x687ff0);
  sub_main_00183FA0((Unk_main_vtable_005DAE24 *)(param_1 + 100),param_2,0x30);
  sub_main_00170414((int *)(param_1 + 0x94));
  sub_main_002C2640(0x687ff0);
  return;
}

