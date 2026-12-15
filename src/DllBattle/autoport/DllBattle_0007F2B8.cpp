//! DllBattle:0x0007F52C sub_DllBattle_0007F52C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000715CC(void);
extern "C" uint sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000716F0(undefined4 param_1,undefined4 param_2);
extern "C" void sub_DllBattle_00071748(uint param_1,uint param_2);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" undefined1 sub_DllBattle_0007F52C(u8 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  sub_DllBattle_000718D0();
  sub_DllBattle_00071748(0x42,0);
  sub_DllBattle_000716F0(iVar2,0x83);
  iVar1 = sub_DllBattle_00071668(0x42);
  if (iVar1 != 0) {
    sub_DllBattle_000715CC();
    return 0;
  }
  sub_DllBattle_000715CC();
  return *(undefined1 *)(*(int *)(iVar2 + 0x1c) + 1);
}

