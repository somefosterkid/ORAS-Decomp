//! 0x002289B8 sub_main_002289B8
// fuzzy twin of 0x00213554 sub_main_00213554 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00224FF4 sub_main_00224FF4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" int sub_main_001713D0(void);
extern "C" int sub_main_00226E30(int);
extern "C" int sub_main_00229978(undefined4 *param_1);
extern int data_005D5C08;
extern "C" int sub_main_001609E0(...);
extern int data_005D5EE8;
extern "C" int * sub_main_0012BCA4(...);
extern int data_00225054;
extern "C" void sub_main_002289B8(undefined4 *param_1)
{
  int iVar1;
  
  int* p_data_005D5DF85 = &data_005D5EE8;
  
  *(int * *)param_1 = &(*p_data_005D5DF85);
  if ((*(char *)((int)param_1 + 0xd) != '\0') && (iVar1 = sub_main_001713D0(), iVar1 != 0)) {
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  iVar1 = sub_main_00229978(param_1 + 4);
  sub_main_00226E30(iVar1 + -0x10);
  _ZN24Unk_main_vtable_005D6018dlEPv();
  return;
}