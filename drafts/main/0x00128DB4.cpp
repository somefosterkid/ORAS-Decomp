//! 0x00128DB4 sub_main_00128DB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern undefined4 data_00128E08[];
extern "C" u8 data_005DD6AC[];
static void sub_main_00128DB4_body(undefined4 param_1, int *param_2, u8 k0) {
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  puVar2 = (undefined4 *)sub_main_0012BB30(param_2,k0,uVar1,1);
  if (puVar2 != (undefined4 *)0x0) {
*(u8 **)puVar2 = data_005DD6AC;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  return;
}

extern "C" void sub_main_00128DB4(undefined4 param_1,int *param_2) {
    sub_main_00128DB4_body(param_1, param_2, 20);
}

