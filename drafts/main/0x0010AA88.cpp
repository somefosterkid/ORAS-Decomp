//! 0x0010AA88 sub_main_0010AA88
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010F5E8(...);
extern "C" int sub_main_0012BB30(...);
extern "C" int sub_main_0010AA88(u8 *param_1,Unk_main_vtable_005E1930 *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  if (*(char *)(param_1 + 0x38) == '\0') {
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 == 0) {
      iVar1 = sub_main_0012BB30(param_2,0x10000,4,1);
      *(int *)(param_1 + 0x3c) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = sub_main_0010F5E8(param_1 + 4,iVar1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_1 + 0x40);
    }
  }
  return (iVar1 >> 0x1f) + 1;
}

