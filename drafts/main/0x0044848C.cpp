//@flags: fpregO2
//! 0x0044848C sub_main_0044848C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E380(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00460BD0(...);
//! 0x0044848C sub_main_0044848C
extern "C" void sub_main_0044848C(undefined2 param_1,undefined4 param_2,uint param_3,undefined1 param_4)
{
  undefined2 param_1_c = param_1;
  
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined2 uStack_60[21];
  undefined1 auStack_5e [26];
  undefined2 uStack_44;
  undefined1 uStack_42;
  
  iVar1 = sub_main_0014E380();
  iVar1 = **(int **)(iVar1 + 0x1c);
  uStack_44 = (undefined2)param_3;
  if (((undefined2)0x270F) < param_3) {
    uStack_44 = (undefined2)((undefined2)0x270F);
  }
  uStack_60[0] = param_1_c;
  uStack_42 = param_4;
  undefined4 a_52 = param_2_c;
  undefined4 a_10 = a_52;
  sub_main_00300CDC(auStack_5e,a_10,0x1a);
  sub_main_00460BD0(iVar1 + 0x27ed8,&uStack_60[0],2,0);
  return;
}

