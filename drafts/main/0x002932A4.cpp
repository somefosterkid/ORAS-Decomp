//! 0x002932A4 sub_main_002932A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_0017ECCC(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002932A4(undefined4 param_1,u8 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 auStack_18 [4];
  
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  } else {
    iVar2 = 0;
  }
  sub_main_001736A0(auStack_18,iVar2 + 0x58);
  iVar2 = sub_main_0017F058();
  sub_main_0017ECCC(*(undefined4 *)(iVar2 + 0x10),param_2,*(undefined4 *)(param_2 + 0x78));
  auStack_18[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_18);
  return;
}

