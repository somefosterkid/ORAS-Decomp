//! 0x001E3F98 sub_main_001E3F98
#include "types.h"
#include "main/Unk_main_flow_001E3D2C_A3.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E08FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001E3D2C(u8 *, int, Unk_main_vtable_005DE89C *, Unk_main_flow_001E3D2C_A3 *);
extern "C" undefined8 sub_main_0045D0E4(...);
extern "C" void sub_main_001E3F98(u8 *param_1)
{
  undefined8 uVar1;
  
  sub_main_001E3D2C(param_1,0,(Unk_main_vtable_005DE89C *)(param_1 + 0x2c),
                    *(Unk_main_flow_001E3D2C_A3 **)(param_1 + 0xb40));
  *(char *)(param_1 + 0xb44) = *(char *)(param_1 + 0x838);
  uVar1 = sub_main_0045D0E4((Unk_main_vtable_005E08FC *)
                            (**(int **)(*(int *)(param_1 + 0xb78) + 0x1c) + 0x195e0),
                            (uint)*(byte *)(param_1 + 0x839),(int)*(char *)(param_1 + 0x838));
  *(int *)(param_1 + 0xb48) = (int)uVar1;
  if ((*(char *)(param_1 + 0x838) == '\0') && (0x13 < (int)uVar1)) {
    *(undefined4 *)(param_1 + 0xb48) = 0;
  }
  return;
}

