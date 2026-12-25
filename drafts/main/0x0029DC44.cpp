//@flags: fpreg
//! 0x0029DC44 sub_main_0029DC44
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_001722D0(...);
extern "C" void sub_main_001C16CC();
extern int data_0062F7A8;
extern "C" void sub_main_0029DC44(undefined4 param_1,undefined4 param_2)
{
  undefined4 param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iStack_28;
  int *piStack_24;
  undefined4 auStack_20 [4];
  
  iVar2 = sub_main_001722D0(param_2,0);
  puVar1 = ((undefined4 *)&data_0062F7A8);
  if (iVar2 != 0) {
    (**(code **)(*(int *)*((undefined4 *)&data_0062F7A8) + 0xc))((int *)*((undefined4 *)&data_0062F7A8),param_1_c,&iStack_28);
    piVar3 = *(int **)(iVar2 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(int *)(iVar2 + 4) = iStack_28;
    return;
  }
  sub_main_0010018C(&iStack_28,((int)&sub_main_001C16CC),8,1);
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,param_1_c,auStack_20);
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))(piStack_24);
  }
  piStack_24 = (int *)auStack_20[0];
  __aeabi_vec_dtor(&iStack_28,data_0062F7A8,8,1);
  return;
}

