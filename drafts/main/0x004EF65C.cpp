//@flags: O2
//! 0x004EF65C sub_main_004EF65C
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_00205C3C(...);
extern "C" void sub_main_002AD7B0();
extern u8 data_005D6B90[];
//! 0x004EF65C sub_main_004EF65C
extern "C" void sub_main_004EF65C(s32 unused1, s32 unused, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = ((int)((u8 *)&sub_main_002AD7B0)) + 0x50;
  param_1[-0x1a] = ((int)((u8 *)&sub_main_002AD7B0));
  *param_1 = iVar2;
  __aeabi_vec_dtor(param_1 + 0x28,((int *)&sub_main_002AD7B0),0xc,4);
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(param_1 + 0x25));
  int* p_data_00240CD813 ;
  sub_main_00160F18(puVar1[-4]);
  iVar2 = sub_main_00205C3C(puVar1 + -0x1f);
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(iVar2 + -0x10));
  int * p_data_00240CD813_t65 = p_data_00240CD813;
  puVar1[-0x1c] = (*p_data_00240CD813_t65);
  puVar1[-0x1b] = 0;
  return;
}

