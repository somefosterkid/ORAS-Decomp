//! 0x00250418 sub_main_00250418
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00170D2C(int);
extern "C" void sub_main_00178584(...);
extern int data_0059CFB8;
extern int data_00250458;
//! 0x00250418 sub_main_00250418
extern "C" void sub_main_00250418(Unk_main_vtable_005D6C50 *param_1, undefined4 param_2)
{
  sub_main_00170D2C(param_2);
  undefined4 a_94 = param_2;
  int* p_data_0059CFB85 = &data_0059CFB8;
  int* p_data_0025045846 = &data_00250458;
  sub_main_00178584(a_94,2,&(*p_data_0059CFB85),&(*p_data_0025045846),0x6f,1);
  return;
}

