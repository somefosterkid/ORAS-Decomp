//! 0x0056CFD8 sub_main_0056CFD8
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/Unk_sub_002B2ED4_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(undefined4 *param_1);
extern "C" undefined4 * sub_main_00186220(undefined4 *param_1, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_002176C0(Unk_main_vtable_005D59AC *);
extern "C" void sub_main_002178E4(undefined4 *param_1);
extern "C" undefined4 * sub_main_00217954(undefined4 *param_1);
extern "C" Unk_main_vtable_005D59AC * sub_main_00217A20(Unk_main_vtable_005D59AC *, short *);
extern "C" int sub_main_002B2ED4(...);
extern "C" int sub_main_004B0BD8(...);
extern int data_006E0065;
extern "C" void sub_main_0056CFD8(Unk_main_vtable_005DA894 *param_1,Unk_main_vtable_005E0374 *param_2)
{
  Unk_main_vtable_005E0374 *param_2_c = param_2;
  Unk_main_vtable_005D59AC *pUVar1;
  Unk_main_vtable_005D59AC UStack_230;
  Unk_sub_002B2ED4_Arg1 UStack_18;
  
  sub_main_002178E4((undefined4 *)(&UStack_230));
  sub_main_004B0BD8((uint)&UStack_18,param_2_c);
  sub_main_002B2ED4((uint)&UStack_230,&UStack_18);
  _ZN21Unk_main_Member18627CD1Ev((undefined4 *)((Unk_main_vtable_005DA894 *)&UStack_18));
  pUVar1 = sub_main_00217A20(&UStack_230,(short *)&data_006E0065);
  sub_main_002176C0(pUVar1);
  sub_main_00186220((undefined4 *)param_1,(Unk_main_vtable_005D66D0 *)UStack_230.m_4);
  sub_main_00217954((undefined4 *)(&UStack_230));
  return;
}

