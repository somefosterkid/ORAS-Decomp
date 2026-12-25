//! 0x00363028 sub_main_00363028
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_004C8C88(...);
//! 0x00363028 sub_main_00363028
extern "C" void sub_main_00363028(u8 *param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  undefined4 param_3_c = param_3;
  int *piVar1;
  undefined4 *puStack_10;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_4;
  piVar1 = sub_main_004C8C88(*(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0x1c) + param_2 * 8),param_3_c)
  ;
  if (piVar1 != (int *)0x0) {
    puStack_10 = puVar2;
    int * piVar1_t77 ;
    piVar1_t77 = piVar1;
    (**(code **)(*piVar1_t77 + 0x10))(piVar1_t77,0,&puStack_10);
    puStack_10 = puVar2;
    int * piVar1_t73 = piVar1;
    (**(code **)(*piVar1_t73 + 0x10))(piVar1_t73,1,&puStack_10);
    puStack_10 = puVar2;
    int * piVar1_t26 = piVar1;
    (**(code **)(*piVar1_t26 + 0x10))(piVar1_t26,2,&puStack_10);
    puStack_10 = puVar2;
    int * piVar1_t78 = piVar1;
    (**(code **)(*piVar1_t78 + 0x10))(piVar1_t78,3,&puStack_10);
  }
  return;
}

