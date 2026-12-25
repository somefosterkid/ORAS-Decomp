//@flags: O2
//! 0x0014B7F4 sub_main_0014B7F4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015EB50(undefined4 *param_1,undefined4 *param_2);
extern "C" byte * sub_main_0014B7F4(u8 *param_1,Unk_DllField_vtable_00107604 *param_2,undefined4 *param_3)
{
  Unk_DllField_vtable_00107604 *pUVar1;
  
  sub_main_0015EB50((undefined4 *)(param_1 + 0x34),param_3);
  pUVar1 = *(Unk_DllField_vtable_00107604 **)(param_1 + 0x34);
  *(Unk_DllField_vtable_00107604 **)(param_1 + 0x30) = pUVar1;
  *(undefined4 *)(param_1 + 0x34) = 0x13f02c1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  sub_00145334(param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0x28),
               (Unk_main_vtable_005DAC48 *)0x60,pUVar1);
  return param_2->m_unk04 + 0x5c;
}

