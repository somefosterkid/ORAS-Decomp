//! 0x004380EC sub_main_004380EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0042CD00(...);
extern int data_00438144;
//! 0x004380EC sub_main_004380EC
extern "C" undefined4 sub_main_004380EC(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_c59 = param_3;
  undefined1 auStack_7b0;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_6b0;
  
  undefined1 auStack_7b0_t34 ;
  
  undefined1 auStack_7b0_t71 = auStack_7b0;
  
  auStack_7b0_t34 = auStack_7b0_t71;
  
  undefined1 a_46 = auStack_7b0_t34;
  
  int* p_data_0043814446 ;
  int* p_data_0043814472 = &data_00438144;
  p_data_0043814446 = &(*p_data_0043814472);
  const int &k0 = 0;
  sub_main_00300CDC(a_46, 0, 0);
  if (!((*(int *)(param_1 + 0x18) == 0) ||
     (uStack_6b0 = param_3_c59,
     iVar1 = sub_main_0042CD00(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x80),auStack_7b0,
                               (*p_data_0043814446),0x16), iVar1 == 0))) {
    uVar2 = 1;
  } else {
    uVar2 = k0;
  }
  return uVar2;
}

