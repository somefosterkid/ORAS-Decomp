//! 0x003FF7B4 sub_main_003FF7B4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010A350(...);
extern "C" int sub_main_0010E060(...);
extern "C" undefined4 sub_main_0010E0A0(...);
extern "C" int sub_main_0041951C(...);
extern "C" undefined4 sub_main_003FF7B4(u8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 1) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc);
    uVar1 = sub_main_0010E060(*(undefined4 *)(param_1 + 0xc));
    iVar2 = sub_main_0010E0A0(uVar1,uVar3);
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 2) != 0) {
      uVar3 = sub_main_0041951C(8);
      sub_main_0010A350(uVar1,uVar3);
      *(uint *)(*(int *)(param_1 + 0x1c) + 0x18) =
           *(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 0xfffffffd;
    }
  }
  return 1;
}

