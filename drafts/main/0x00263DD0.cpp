//! 0x00263DD0 sub_main_00263DD0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00263C78(int param_1,int param_2);
//! 0x00263DD0 sub_main_00263DD0
extern "C" void sub_main_00263DD0(int param_1,undefined4 param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAC48 *param_4)
{
  int param_1_c46 = param_1;
  undefined2 auStack_1c [2];
  int iStack_18;
  undefined4 uStack_14;
  Unk_main_vtable_005D66D0 *pUStack_10;
  Unk_main_vtable_005DAC48 *pUStack_c;
  
  if (*(int *)(param_1_c46 + 8) != 0) {
    iStack_18 = param_1_c46;
    pUStack_10 = param_3;
    pUStack_c = param_4;
    auStack_1c[0] = sub_main_00263C78(param_1,param_2);
    (**(code **)(**(int **)(param_1 + 8) + 0x24))
              (*(int **)(param_1 + 8),&uStack_14,&pUStack_10,auStack_1c,&pUStack_c);
  }
  return;
}

