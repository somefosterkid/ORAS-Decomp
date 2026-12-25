//! 0x00450A90 sub_main_00450A90
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_001EF078(...);
extern "C" void sub_main_001EF224(...);
extern "C" void sub_main_00450A90(u8 *param_1,Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005E1930 *param_3,Unk_main_vtable_005E1930 *param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar1_c;
  undefined4 xo_r0;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x20,
                               *(Unk_main_vtable_005DDC08 **)param_2->m_unk04);
  puVar1_c = puVar1;
  uVar2 = 0;
  if (puVar1_c != (undefined4 *)0x0) {
    sub_main_001EF224(puVar1_c,*(undefined4 *)param_2->m_unk04,param_3,param_4);
    uVar2 = xo_r0;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  sub_main_001EF078(uVar2,*(undefined4 *)param_2->m_unk04);
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return;
}

