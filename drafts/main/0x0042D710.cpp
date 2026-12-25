//@flags: fpreg
//! 0x0042D710 sub_main_0042D710
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DFE00;
extern u8 data_00617970[];
//! 0x0042D710 sub_main_0042D710
extern "C" undefined4 * sub_main_0042D710(undefined4 *param_1)
{
  int iVar1;
  
  int* p_data_0042D7603 = &data_005DFE00;
  int* p_data_0042D76047 = &(*p_data_0042D7603);
  iVar1 = ((int)data_00617970);
  int * p_data_0042D76047_t8 = p_data_0042D76047;
  *param_1 = (*p_data_0042D76047_t8);
  if (!(*(int *)(iVar1 + 0xc) == 0)) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
  } else {
    if (*(int **)(iVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 8) + 4))(*(int **)(iVar1 + 8));
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return param_1;
}

