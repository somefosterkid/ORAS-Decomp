//! 0x001689E4 sub_main_001689E4
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0014FD54(Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *, undefined4 param_4);
extern "C" Unk_main_vtable_005DE89C * sub_main_001532E0(...);
extern "C" ushort sub_main_00153318(...);
extern "C" void sub_main_0016886C(Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DE89C *);
extern "C" undefined4 sub_main_00176E54(...);
extern "C" undefined4 sub_main_001689E4(Unk_main_vtable_005DE89C *param_1,Unk_main_vtable_005DE89C *param_2, Unk_main_vtable_005DE89C *param_3,undefined4 param_4)
{
  ushort uVar1;
  uint uVar2;
  Unk_main_vtable_005DE89C *pUVar3;
  undefined4 uVar4;
  
  uVar2 = sub_main_0014FD54(param_1,param_2,param_3,param_4);
  uVar2 = uVar2 + 1;
  if (100 < uVar2) {
    uVar2 = 100;
  }
  uVar1 = sub_main_00153318(param_1->m_c);
  pUVar3 = (Unk_main_vtable_005DE89C *)sub_main_001532E0(param_1->m_c);
  sub_main_0016886C((Unk_main_vtable_005DDC08 *)(uint)uVar1,pUVar3);
  uVar2 = uVar2 & 0xff;
  if (100 < uVar2) {
    uVar2 = 100;
  }
  uVar4 = sub_main_00176E54( 0xE59F0004,uVar2);
  return uVar4;
}

