//! 0x0056D2C0 sub_main_0056D2C0
#include "types.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_00170E90_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170E90(Unk_sub_00170E90_Arg0 *, int, int);
extern "C" uint sub_main_0017657C(byte *, int);
extern "C" undefined4 sub_main_0056D2C0(Unk_main_vtable_005D8BF0 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005DAC48_Poly *a0;
  uint a1;
  
  iVar1 = (**(code **)(*(int *)param_1->m_pad0 + 0x100))(param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    a0 = param_2->m_74;
    if (a0 == (Unk_main_vtable_005DAC48_Poly *)0x0) {
      a0 = *(Unk_main_vtable_005DAC48_Poly **)(param_1->m_pad0 + 8);
    }
    uVar2 = 0;
    if ((a0 != (Unk_main_vtable_005DAC48_Poly *)0x0) &&
       (a1 = sub_main_0017657C((byte *)a0,0x73), uVar2 = 0, a1 != 0)) {
      sub_main_00170E90((Unk_sub_00170E90_Arg0 *)param_2,a1,*(uint *)(a1 + 0x78));
      uVar2 = 1;
    }
  }
  return uVar2;
}

