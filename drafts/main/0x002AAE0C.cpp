//! 0x002AAE0C sub_main_002AAE0C
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(Unk_main_vtable_005D68F8 *param_1,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_0024362C(Unk_main_vtable_005DAA64 *, int *param_2);
extern int data_0059A558;
extern "C" undefined4 sub_main_002AAE0C(Unk_main_vtable_005DAA64 *param_1,int *param_2)
{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = param_1->m_98 & 0xff;
  if (uVar1 == 4 || uVar1 == 5) {
    iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
    if (iVar2 == 6) {
      sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_0059A558,(Unk_main_vtable_005DAC48 *)0x40e,
                        (Unk_main_vtable_005DAC48 *)0xe000000e,(Unk_main_vtable_005DAC48 *)0x0);
      return 0;
    }
    if (iVar2 == 0xe) {
      if ((param_2 == (int *)0x0) ||
         (iVar2 = (**(code **)(*param_2 + 0xc))(param_2), piVar3 = param_2, iVar2 != 0xe)) {
        piVar3 = (int *)0x0;
      }
      if ((*(char *)&piVar3[0xc]) != '\0') {
        sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_0059A558,
                          (Unk_main_vtable_005DAC48 *)0x413,(Unk_main_vtable_005DAC48 *)0xe000000e,
                          (Unk_main_vtable_005DAC48 *)0x0);
        return 0;
      }
    }
  }
  uVar4 = sub_main_0024362C(param_1,param_2);
  return uVar4;
}

