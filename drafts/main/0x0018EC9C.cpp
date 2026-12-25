//! 0x0018EC9C sub_main_0018EC9C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_00190390(int param_1, Unk_main_vtable_005DF63C *);
extern "C" uint * sub_main_00190498(...);
extern "C" uint * sub_main_0018EC9C(uint *param_1,int param_2)
{
  bool bVar1;
  uint *puVar2;
  
  *(char *)((int)param_1 + 0xd) = (char)param_2;
  if (param_2 == 0) {
      return param_1;
  }
    if (param_2 == 1) {
      sub_main_00190390(0x68a8ec,(Unk_main_vtable_005DF63C *)(*param_1 & 0xff));
      *(undefined1 *)(param_1 + 3) = 0;
      puVar2 = (uint *)sub_main_00190498( 0xE1A01000,*param_1 & 0xff);
      return puVar2;
    }
    if (param_2 == 2) {
      bVar1 = sub_main_00190390(0x68a8ec,(Unk_main_vtable_005DF63C *)(*param_1 & 0xff));
      return (uint *)(uint)bVar1;
    }
  return param_1;
}

