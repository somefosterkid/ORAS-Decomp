//! 0x0029F06C sub_main_0029F06C
#include "types.h"
#include "Unk_TaskSlot.h"
#include "Unk_main_vtable_005DAAC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00179C10(Unk_main_vtable_005DAAC8 *, Unk_main_vtable_005DAAC8 *);
extern "C" int sub_main_0017F424(u8 *, Unk_TaskSlot *);
extern "C" int *sub_main_005729B4(int *, int *);
extern "C" int *sub_main_00575280(u8 *, u8 *);
extern "C" u8 *sub_main_0029F06C(u8 *param_1,u8 *param_2)
{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  sub_main_0017F424(param_1 + 8,(Unk_TaskSlot *)(param_2 + 8));
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  sub_main_00575280(param_1 + 0x18,param_2 + 0x18);
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  sub_main_00575280(param_1 + 0x2c,param_2 + 0x2c);
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2 + 0x38);
  sub_main_00179C10((Unk_main_vtable_005DAAC8 *)(param_1 + 0x3c),
                    (Unk_main_vtable_005DAAC8 *)(param_2 + 0x3c));
  sub_main_005729B4((int *)(param_1 + 0x5c),(int *)(param_2 + 0x5c));
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  return param_1;
}

