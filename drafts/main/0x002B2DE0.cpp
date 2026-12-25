//! 0x002B2DE0 sub_main_002B2DE0
#include "types.h"
#include "Unk_main_vtable_005D5368.h"
#include "Unk_main_vtable_005D59AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00217760(...);
extern "C" undefined4 sub_main_00217A20(...);
extern "C" undefined4 sub_main_002B2ED4(...);
extern "C" undefined4 sub_main_002B2FD8(...);
extern int data_0059ECE4;
extern int data_0059ECEC;
extern int data_0059ED00;
extern int data_0059ED10;
extern int data_0059ED28;
extern int data_0059ED3C;
extern int data_0059ED58;
extern int data_0059ED70;
extern int data_0059ED90;
extern int data_0059EDAC;
extern int data_0059EDC4;
extern int data_0059EDD0;
extern "C" Unk_main_vtable_005D59AC * sub_main_002B2DE0(Unk_main_vtable_005D59AC *param_1,Unk_main_vtable_005D5368 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = sub_main_00217A20(param_1,&data_0059EDD0);
  uVar1 = sub_main_00217A20(uVar1,&data_0059EDC4);
  uVar1 = sub_main_00217760(uVar1,param_2->m_4);
  uVar1 = sub_main_00217A20(uVar1,&data_0059EDAC);
  uVar1 = sub_main_00217760(uVar1,param_2->m_10);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED90);
  uVar1 = sub_main_00217760(uVar1,param_2->m_8);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED70);
  uVar1 = sub_main_00217760(uVar1,param_2->m_c);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED58);
  uVar1 = sub_main_00217760(uVar1,param_2->m_14);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED3C);
  uVar1 = sub_main_002B2ED4(uVar1,&param_2[1].m_8);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED28);
  uVar1 = sub_main_002B2FD8(uVar1,param_2->unk_18);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED10);
  uVar1 = sub_main_00217760(uVar1,param_2->m_20);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ED00);
  uVar1 = sub_main_00217760(uVar1,param_2->m_24);
  uVar1 = sub_main_00217A20(uVar1,&data_0059ECEC);
  uVar1 = sub_main_002B2ED4(uVar1,param_2 + 1);
  sub_main_00217A20(uVar1,&data_0059ECE4);
  return param_1;
}

