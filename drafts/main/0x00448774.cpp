//! 0x00448774 sub_main_00448774
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_00448774(undefined2 param_1,Unk_main_vtable_005E1930 *param_2,int param_3, Unk_main_vtable_005DAE24 *param_4,undefined2 param_5,undefined1 param_6, undefined2 param_7)
{
  int iVar1;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined1 auStack_62 [28];
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined2 uStack_42;
  
  iVar1 = _Z12sub_0014E380v();
  iVar1 = **(int **)(iVar1 + 0x1c);
  uStack_46 = param_5;
  uStack_44 = param_6;
  uStack_66 = ((u16)(u32)(param_2));
  uStack_64 = (undefined2)param_3;
  uStack_42 = param_7;
  uStack_68 = param_1;
  sub_main_00300CDC(auStack_62,param_4,0x1c);
  if (param_3 != 0) {
    sub_main_00460BD0(iVar1 + 0x27ed8,(Unk_main_vtable_005E1930 *)&uStack_68,0xe,
                      (Unk_main_vtable_005DAE24 *)0x0);
  }
  return;
}

