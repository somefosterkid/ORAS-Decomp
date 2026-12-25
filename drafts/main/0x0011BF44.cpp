//! 0x0011BF44 sub_main_0011BF44
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011BFE4(u8 *);
extern "C" void sub_main_00127CF8(...);
extern "C" void sub_main_0011BF44(u8 *param_1,undefined4 param_2,Unk_main_vtable_005DF63C *param_3)
{
  int iVar1;
  int iVar1_c;
  int *piVar2;
  int *piVar3;
  
  iVar1 = sub_main_0011BFE4(param_1 + 0x528);
  iVar1_c = iVar1;
  piVar2 = *(int **)(iVar1_c + 4);
  if (piVar2 != (int *)(iVar1_c + 4)) {
    do {
      piVar3 = (int *)*piVar2;
      sub_main_00127CF8(piVar2 + -0x3f,param_3);
      piVar2 = piVar3;
    } while (piVar3 != (int *)(iVar1_c + 4));
  }
  return;
}

