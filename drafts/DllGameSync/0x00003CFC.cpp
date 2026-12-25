//! DllGameSync:0x00003CFC sub_DllGameSync_00003CFC
#include "types.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGameSync_000001E8(void);
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int sub_DllGameSync_00000340(int, Unk_main_vtable_005E0374 *);
extern "C" int sub_DllGameSync_00000348(...);
extern "C" int sub_DllGameSync_00000350(int, Unk_main_vtable_005E0374 *);
extern "C" void sub_DllGameSync_00003CFC(u8 *param_1,Unk_main_vtable_005DF910 *param_2,Unk_main_vtable_005E0374 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_DllGameSync_000001E8();
  iVar2 = sub_DllGameSync_00000340(uVar1,param_3);
  if (iVar2 == 0) {
    uVar1 = sub_DllGameSync_000001E8();
    sub_DllGameSync_00000350(uVar1,param_3);
  }
  else {
    iVar2 = sub_DllGameSync_00000238();
    sub_DllGameSync_00000348(**(int **)(iVar2 + 0x1c) + 0x1fde0);
  }
  *(undefined1 *)(param_1 + 0xE1) = 4;
  *(undefined4 *)(param_1 + 0x138) = 0xf;
  return;
}

