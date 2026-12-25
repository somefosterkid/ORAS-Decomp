//@flags: O2
//! 0x00453970 sub_main_00453970
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" undefined2 * sub_main_00458310(undefined2 *param_1, u8 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_00453970(u8 *param_1,Unk_main_vtable_005E1930 *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4)
{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv(0xc,param_2->m_4,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1[1] = 0;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0xc) + 8) = puVar1;
    puVar1[1] = *(undefined4 *)(param_1 + 0xc);
  }
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  puVar1[2] = 0;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 **)(param_1 + 8) = puVar1;
  }
  puVar2 = (undefined2 *)_Z12sub_001235A8jPv(0x94,param_2->m_4);
  puVar3 = (undefined2 *)0x0;
  if (puVar2 != (undefined2 *)0x0) {
    puVar3 = sub_main_00458310(puVar2, param_1, param_2, param_3);
  }
  *(undefined2 * *)puVar1 = puVar3;
  return;
}

