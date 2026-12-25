//! DllLiveCup:0x00009B54 sub_DllLiveCup_00009B54
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000003C8(Unk_main_vtable_005DE89C *, int, int);
extern "C" undefined4 sub_DllLiveCup_00009B54(u8 *param_1,Unk_main_vtable_005DE89C *param_2)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if ((*(char *)(param_1 + 136) == '\x01') &&
       (iVar1 = sub_DllLiveCup_000003C8(param_2,0x20,0), iVar1 != 0)) {
      (**(code **)(**(int **)(param_1 + 4) + 136))(*(int **)(param_1 + 4));
      return 0;
    }
    iVar1 = sub_DllLiveCup_000003C8(param_2,0x10,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4));
      return 0;
    }
  }
  return 1;
}

