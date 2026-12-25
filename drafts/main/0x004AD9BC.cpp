//! 0x004AD9BC sub_main_004AD9BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F378(...);
extern int data_00730055;
extern int data_00720065;
//! 0x004AD9BC sub_main_004AD9BC
extern "C" bool sub_main_004AD9BC(undefined4 param_1,u8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  int* p_data_004AD9F432 = &data_00730055;
  
  iVar1 = sub_main_0017F378(*(undefined4 *)(param_2 + 4),&(*p_data_004AD9F432));
  if ((iVar1 != 0) ||
     (iVar1 = sub_main_0017F378(*(undefined4 *)(param_2 + 4),&data_00720065), uVar2 = 0, iVar1 != 0))
  {
    uVar2 = 1;
  }
  return uVar2;
}

