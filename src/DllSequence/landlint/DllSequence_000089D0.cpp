//! DllSequence:0x000089D0 sub_DllSequence_000089D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000004C0(...);
extern "C" int sub_DllSequence_000004C8(...);
extern "C" int sub_DllSequence_000004D0(...);
extern "C" int sub_DllSequence_00000578(...);
extern "C" void sub_DllSequence_000089D0(u8 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllSequence_000004C8
                    (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38),*(undefined4 *)(param_1 + 0x34)
                    );
  sub_DllSequence_000004D0(uVar1,(int)*(char *)(*(int *)(param_1 + 0xc) + 0x26f));
  sub_DllSequence_000004C0
            (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38),*(undefined4 *)(param_1 + 0x34),1);
  sub_DllSequence_00000578
            (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38),0,*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0xc) + 0x4c) + *(int *)(param_1 + 0x2c) * 4));
  return;
}

