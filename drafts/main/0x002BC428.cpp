//@flags: fpreg
//! 0x002BC428 sub_main_002BC428
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_002BAFA0(...);
extern "C" undefined4 sub_main_002BAFFC(Unk_main_vtable_005DAE24 *);
extern "C" undefined4 *sub_main_002BB168(Unk_main_vtable_005DAE24 *, int, int, undefined4 *);
extern "C" undefined4 sub_main_002BB5DC(...);
extern "C" undefined4 sub_main_002BC428(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005DAE24 UStack_618;
  
  sub_main_002BB168(&UStack_618,param_2_c,param_3,param_4);
  sub_main_002BAFA0(&UStack_618,1,*(short *)(param_1 + 1),param_5,param_6,(uint)param_4 & 0xffff,param_3);
  sub_main_002BAFFC(&UStack_618);
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xd8a14868;
  }
  else {
    uVar2 = sub_main_002BB5DC(param_1,param_2_c,UStack_618.unk_4,UStack_618.m_5e0 + 0x10,
                              UStack_618.m_5e6,UStack_618.m_5e3);
  }
  return uVar2;
}

