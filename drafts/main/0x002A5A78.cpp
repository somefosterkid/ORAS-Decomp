//! 0x002A5A78 sub_main_002A5A78
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017330C(int);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int sub_main_002A5A78(int param_1,int param_2)
{
  int param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  sub_main_0017330C(param_2_c);
  iVar2 = *(int *)(*(int *)(param_2_c + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(param_2_c + 8) + 0x18);
  sub_main_0017330C(param_2_c);
  sub_main_001797F0(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),iVar2 + iVar1,
                    *(int *)(*(int *)(param_2_c + 8) + 0x10),0xffffffff);
  return param_1;
}

