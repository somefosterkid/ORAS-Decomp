//! 0x0056CF58 sub_main_0056CF58
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int sub_main_002176C0(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" Unk_main_vtable_005D59AC * sub_main_00217A20(...);
extern "C" int sub_main_002B2ED4(...);
extern "C" int sub_main_004B0BD8(...);
extern int data_00410375;
extern "C" void sub_main_0056CF58(undefined4 param_1,Unk_main_vtable_005E0374 *param_2)
{
  Unk_main_vtable_005D59AC *pUVar1;
  int auStack_230 [134];
  int auStack_18 [3];
  
  sub_main_002178E4(auStack_230);
  sub_main_004B0BD8(auStack_18,param_2);
  sub_main_002B2ED4(auStack_230,auStack_18);
  _ZN21Unk_main_Member18627CD1Ev(auStack_18);
  pUVar1 = (Unk_main_vtable_005D59AC *)sub_main_00217A20((int)auStack_230,(short *)&data_00410375);
  sub_main_002176C0(pUVar1, *(u32 *)((u8 *)param_2 + 0x4C));
  sub_main_00186220(param_1,auStack_230[1]);
  sub_main_00217954(auStack_230);
  return;
}

