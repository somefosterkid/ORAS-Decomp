//! 0x004486FC sub_main_004486FC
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
//! 0x004486FC sub_main_004486FC
extern "C" void sub_main_004486FC(undefined1 param_1,Unk_main_vtable_005E1930 *param_2,undefined1 param_3, Unk_main_vtable_005DAE24 *param_4,undefined4 param_5,undefined1 param_6, undefined1 param_7)
{
  undefined4 param_5_c = param_5;
  undefined1 param_7_c67 = param_7;
  int iVar1;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined2 uStack_64;
  undefined1 auStack_62 [66];
  
  iVar1 = _Z12sub_0014E380v();
  iVar1 = **(int **)(iVar1 + 0x1c);
  auStack_62[26] = param_6;
  uStack_64 = ((u16)(u32)(param_4));
  auStack_62[27] = param_7_c67;
  uStack_67 = ((u8)(u32)(param_2));
  uStack_64 = ((u16)(u32)(param_4));
  auStack_62[27] = param_7;
  uStack_68 = param_1;
  uStack_66 = param_3;
  sub_main_00300CDC(auStack_62,param_5_c,0x1a);
  sub_main_00460BD0(iVar1 + 0x27ed8,&uStack_68,0xd,0);
  return;
}

