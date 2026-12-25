//! 0x004F12A4 sub_main_004F12A4
#include "types.h"
#include "Unk_main_vtable_005E024C.h"
#include "Unk_main_vtable_005E0374.h"
#include "gflnet/ErrManager.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00139C4C(void);
extern "C" int sub_main_0042192C(...);
extern "C" int sub_main_00421C24(...);
extern "C" void sub_main_004F12A4(Unk_main_vtable_005E024C *param_1,Unk_main_vtable_005E0374 *param_2)
{
  gflnet::err::ErrManager *pgVar1;
  
  *(undefined1 *)((int)&param_1->m_38 + 3) = 0;
  if (param_2 != (Unk_main_vtable_005E0374 *)0x0) {
    return;
  }
  pgVar1 = (gflnet::err::ErrManager *)sub_main_00139C4C();
  sub_main_00421C24(pgVar1);
  pgVar1 = (gflnet::err::ErrManager *)sub_main_00139C4C();
  sub_main_0042192C(pgVar1);
  return;
}

