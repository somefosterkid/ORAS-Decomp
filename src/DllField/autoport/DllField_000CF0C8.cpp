//@flags: O2
//! DllField:0x000CF0C8 sub_DllField_000CF0C8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_0006A44C(...);
extern "C" int sub_DllField_0006B910(...);
extern "C" void sub_DllField_0006C7D0(...);
extern "C" int sub_DllField_0006CF10(...);
extern "C" undefined4 sub_DllField_000CF0C8(Unk_DllField_vtable_0010B094 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllField_0006CF10(*(undefined4 *)(param_1->unk_20 + 0x28),1);
  iVar1 = sub_DllField_0006B910(*(int *)(param_1->unk_20 + 0x28) + 0xe0);
  switch (iVar1) {
  case 0x53:
      {
    sub_DllField_0006C7D0(*(int *)(param_1->unk_20 + 0x28) + 0xe0,0);
    return 0xb;
      }
      break;
  case 0x54:
      {
    sub_DllField_0006A44C(param_1);
    return 1;
      }
      break;
  case 0x57:
      {
    *(uint *)(param_1->unk_20 + 0x90) = *(uint *)(param_1->unk_20 + 0x90) | 0x4000000;
    uVar2 = 0x38;
      }
      break;
  default:
      {
    uVar2 = 0x16;
      }
      break;
  }
  return uVar2;
}

