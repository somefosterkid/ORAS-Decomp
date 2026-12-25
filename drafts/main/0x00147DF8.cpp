//! 0x00147DF8 sub_main_00147DF8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
extern int data_0068A8EC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_0016432C(...);
extern "C" int sub_main_0017E458(void);
extern "C" void sub_main_00147DF8(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    *(char *)(param_1 + 2) = (char)param_2;
    sub_main_0016432C(&data_0068A8EC,param_2);
    return;
  }
  return;
}

