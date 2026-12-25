//! 0x00452100 sub_main_00452100
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE400 * _Z12sub_001235A8jPv(...);
extern "C" undefined4 *sub_main_0011EAF4(Unk_main_vtable_005DE400 *, int, int, int *, int, int);
extern "C" undefined4 sub_main_0011FCC4(int);
extern "C" undefined4 *sub_main_0012B740(Unk_main_vtable_005DE3BC*, int, int *);
//! 0x00452100 sub_main_00452100
extern "C" void sub_main_00452100(u8 *param_1,int *param_2,undefined4 param_3)
{
  u8* param_1_c59 = param_1;
  undefined4 param_3_c63 = param_3;
  Unk_main_vtable_005DE400 *pUVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  Unk_main_vtable_005DE3BC *pUVar4;
  
  pUVar1 = (Unk_main_vtable_005DE400 *)_Z12sub_001235A8jPv(0x28);
  puVar3 = (undefined4 *)0x0;
  if (pUVar1 != (Unk_main_vtable_005DE400 *)0x0) {
    uVar2 = sub_main_0011FCC4(8);
    puVar3 = sub_main_0011EAF4(pUVar1,uVar2,0xd,param_2,param_3_c63,5);
  }
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  pUVar4 = (Unk_main_vtable_005DE3BC *)_Z12sub_001235A8jPv(0x10,param_2);
  puVar3 = (undefined4 *)0x0;
  if (pUVar4 != (Unk_main_vtable_005DE3BC *)0x0) {
    Unk_main_vtable_005DE3BC * pUVar4_t91 = pUVar4;
    Unk_main_vtable_005DE3BC* a_14 = pUVar4_t91;
    puVar3 = sub_main_0012B740(a_14,0x78,param_2);
  }
  *(undefined4 **)(param_1_c59 + 0x10) = puVar3;
  return;
}

