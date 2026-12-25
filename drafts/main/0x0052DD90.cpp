//@flags: fpregO2
//! 0x0052DD90 sub_main_0052DD90
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0017E28C(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_005613E0(...);
extern int data_0052DC44;
extern "C" void sub_main_0017EA10(...);
#include "Unk_main_vtable_005DEBD8.h"
extern "C" void sub_main_0052DD90(u8 *param_1)
{
  Unk_main_vtable_005D79E8 *pUVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  sub_main_0017E9BC(param_1 + 0x24, 0, 0);
  pUVar1 = (Unk_main_vtable_005D79E8 *)
           sub_main_0017E28C(&uStack_18,*(undefined4 *)(data_0052DC44 + 0xc));
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  uVar4 = *(uint *)(param_1 + 100);
  uVar3 = uVar4;
  uVar2 = *(uint *)(uVar4 + 4);
  while (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0x10) < uStack_18) {
      uVar2 = *(uint *)(uVar2 + 0xc);
    }
    else {
      uVar3 = uVar2;
      uVar2 = *(uint *)(uVar2 + 8);
    }
  }
  if ((uVar3 == uVar4) || (uStack_18 < *(uint *)(uVar3 + 0x10))) {
    uVar3 = uVar4;
  }
  if (uVar3 != uVar4) {
    uStack_18 = uVar3;
    sub_main_005613E0(auStack_14,param_1 + 0x54,&uStack_18);
  }
  sub_main_005613E0(param_1 + 0x24);
  return;
}

