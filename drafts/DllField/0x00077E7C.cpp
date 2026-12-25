//@flags: fpreg
//! DllField:0x00077E7C sub_DllField_00077E7C
#include "types.h"
#include "DllField/FieldSmall2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllField_0008B278(...);
extern "C" void sub_DllField_000915C8(...);
//! DllField:0x00077E7C sub_DllField_00077E7C
extern "C" int sub_DllField_00077E7C(u8 *param_1,FieldRecB *param_2)
{
  u8 * param_1_l = param_1;
  int iVar1 = 1;

  undefined1 auStack_40 [40];
  FieldTriple FStack_18;
  int *auStack_50 [4];
  if (param_2->m_00 == 0) {
    *(FieldRecB *)(param_1_l + 0xc) = *param_2;
  }
  else if (param_2->m_00 == 1) {
    sub_DllField_0008B278
              (auStack_50,*(undefined4 *)(param_1_l + 4),*(undefined4 *)(param_1_l + 8),param_2);
      int *obj = auStack_50[1];
      iVar1 = (**(code **)(*obj + 0x10))(obj,auStack_40,0,&FStack_18,0,0,0);
    if (iVar1 != 0) {
      sub_DllField_000915C8((FieldRecB *)(param_1_l + 0xc),&FStack_18);
    }
  }
  return iVar1;
}
