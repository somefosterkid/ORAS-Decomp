//! 0x00207B28 sub_main_00207B28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018BF44(void);
extern undefined4 data_005DB264;
extern undefined4 data_0020797C;
//! 0x00207B28 sub_main_00207B28
extern "C" void sub_main_00207B28(u8 *param_2, undefined4 *param_1, s32 unused)
{
  undefined4 *param_1_c = param_1;
  int k83 = 0x6f;
  undefined4 uVar1;
  u16 k16 = k83;
  int iVar3;
  undefined4 uVar2;
  
  undefined4* p_data_0020797C5 = &data_0020797C;
  undefined4 uVar4;
  
  uVar2 = (*p_data_0020797C5);
  undefined4* p_data_0020797849 = &data_005DB264;
  undefined4* p_data_0020797838 = &(*p_data_0020797849);
  uVar1 = (*p_data_0020797838);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = sub_main_0018BF44();
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 0xa0);
    } else {
      uVar4 = 0;
    }
    *(undefined4 *)(param_2 + 0xc) = uVar4;
  }
  undefined4 uVar1_t4 = uVar1;
  undefined4 uVar1_t4_t14 = uVar1_t4;
  *param_1_c = uVar1_t4_t14;
  undefined4 uVar2_t33 = uVar2;
  param_1_c[1] = uVar2_t33;
  param_1_c[2] = k16;
  return;
}

