//@flags: O2
//! 0x00217A20 sub_main_00217A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" u16 * sub_main_001003CC(...);
extern "C" void sub_main_002177F0(...);
extern int data_0059D17C;
extern "C" int sub_main_00217A20(int param_1,u16 *param_2)
{
  int iVar1;
  int iVar1_c;
  
  while (param_2 == (u16 *)0x0) {
    param_2 = (u16 *)&data_0059D17C;
  }
  iVar1 = _Z11Unk_WStrLenPKt(param_2);
  iVar1_c = iVar1;
  sub_main_002177F0(param_1,iVar1_c + 1);
  sub_main_001003CC(*(undefined4 *)(param_1 + 0xc),param_2);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar1_c * 2;
  return param_1;
}

