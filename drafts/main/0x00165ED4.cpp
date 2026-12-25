//@flags: O2
//! 0x00165ED4 sub_main_00165ED4
#include "types.h"
#include "Unk_DList.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017485C(int, u8*);
extern "C" void sub_main_0017A828(Unk_DList *, Unk_DNode *);
//! 0x00165ED4 sub_main_00165ED4
extern "C" void sub_main_00165ED4(u8 *param_1)
{
  
  u8* param_1_c2;
  
  Unk_DList *list;
  
  int iVar1;
  param_1_c2 = param_1;
  list = (Unk_DList *)0x695f20;
  u8* a_40 = param_1_c2;
  iVar1 = sub_main_0017485C(0x695f20,a_40);
  if (iVar1 != 0) {
    list = (Unk_DList *)(iVar1 + 0x18);
  }
  Unk_DList * list_t91 = list;
  Unk_DList * list_t91_t20 = list_t91;
  sub_main_0017A828(list_t91_t20,(Unk_DNode *)(param_1_c2 + 4));
  *(undefined4 *)(param_1_c2 + 0x14) = 0;
  return;
}

