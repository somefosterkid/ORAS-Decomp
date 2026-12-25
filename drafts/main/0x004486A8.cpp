//! 0x004486A8 sub_main_004486A8
// fuzzy twin of 0x004488E0 sub_main_004488E0 (tools/g6/fuzzytwin.py, similarity 0.636)
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_004486A8(undefined2 param_1,uint *param_2,undefined1 param_3,byte param_4)
{
  undefined2 param_1_c78;
  uint uVar1;
  undefined2 auStack_58 [35];
  undefined1 uStack_12;
  uVar1 = _Z12sub_0014E380v();
  
  u16 iVar2;
  iVar2 = **(int **)(uVar1 + 0x1c);
  param_1_c78 = param_1;
  auStack_58[0] = param_1_c78;
  uStack_12 = param_3;
  byte param_4_t1 = param_4;
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(auStack_58 + 1),param_1,0x44,param_4_t1);
  sub_main_00460BD0(iVar2 + 0x27ed8,auStack_58,0xC,0);
  return;
}