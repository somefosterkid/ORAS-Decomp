//@flags: fpreg
//! 0x00291850 sub_main_00291850
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *, s32);
extern "C" uint sub_main_00190004(uint param_1, s32);
extern "C" void sub_main_00291850(u8 *param_1,uint param_2)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + iVar3 * 4 + 0xa0);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x14) = param_2;
      puVar4 = (undefined4 *)**(undefined4 **)(iVar2 + 0xc);
      sub_main_00190004(param_2, 0);
      armintr_svc12();
      if ((int)*puVar4 < 0) {
        sub_main_0016037C((Unk_main_vtable_005DEBD8 *)*puVar4, 0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  iVar3 = *(int *)(param_1 + 0x118);
  *(uint *)(iVar3 + 0x14) = param_2;
  puVar4 = (undefined4 *)**(undefined4 **)(iVar3 + 0xc);
  sub_main_00190004(param_2, *(u32 *)((u8 *)param_1 + 0x118));
  armintr_svc12();
  pUVar1 = (Unk_main_vtable_005DEBD8 *)*puVar4;
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1, 0);
    return;
  }
  return;
}

