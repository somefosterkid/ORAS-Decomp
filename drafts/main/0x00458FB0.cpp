//@flags: fpreg
//! 0x00458FB0 sub_main_00458FB0
#include "types.h"
#include "Unk_00458FB0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 * _ZN24Unk_main_vtable_005DE8D4C1EPv(...);
extern "C" int sub_main_0011F074(...);
extern "C" undefined4 * sub_main_00458FB0(Unk_00458FB0 *param_1,uint param_2,uint param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = _Z12sub_001235A8jPv(0x10,param_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)_ZN24Unk_main_vtable_005DE8D4C1EPv(iVar1,param_4);
  }
  if (param_2 >= 0x1F) {
    sub_main_0011F074(0, 0, 0);
  }
  if (0x1E <= param_3) {
    sub_main_0011F074(0, 0, 0);
  }
  (**(code **)*puVar2)(puVar2,&param_1->m_04[param_2][param_3]);
  return puVar2;
}

