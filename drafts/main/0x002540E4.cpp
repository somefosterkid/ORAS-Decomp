//! 0x002540E4 sub_main_002540E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018627C(int);
extern "C" int sub_main_0020B590(undefined4 *);
extern u8 data_005D672C[];
extern int data_005D6B90;
//! 0x002540E4 sub_main_002540E4
extern "C" int sub_main_002540E4(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = data_005D6B90;
  iVar1 = sub_main_0020B590(param_1 + 0x16);
  *(undefined4 *)(iVar1 + -0x50) = ((int)data_005D672C);
  if (*(int *)(iVar1 + -0x34) != 0) {
    *(undefined4 *)(iVar1 + -0x34) = 0;
  }
  iVar1 = sub_main_0018627C(iVar1 + -0x44);
  int* p_data_002541345 = &data_005D6B90;
  int iVar1_t90 = iVar1;
  *(undefined4 *)(iVar1 + -8) = 0;
  *(undefined4 *)(iVar1_t90 + -0xc) = (*p_data_002541345);
  return iVar1 + -0x14;
}

