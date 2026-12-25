//! DllGift:0x00009754 sub_DllGift_00009754
#include "types.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_000001B0(void);
extern "C" int sub_DllGift_00000388(int, Unk_main_vtable_005E0374 *);
extern "C" int sub_DllGift_00000390(int, Unk_main_vtable_005E0374 *);
extern "C" void sub_DllGift_00009754(u8 *param_1,Unk_main_vtable_005DF910 *param_2,Unk_main_vtable_005E0374 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_DllGift_000001B0();
  iVar2 = sub_DllGift_00000388(uVar1,param_3);
  if (iVar2 == 0) {
    uVar1 = sub_DllGift_000001B0();
    sub_DllGift_00000390(uVar1,param_3);
  }
  *(undefined1 *)(param_1 + 0x198) = 1;
  return;
}

