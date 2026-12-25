//! 0x002B06AC sub_main_002B06AC
#include "types.h"
#include "Unk_main_vtable_005D5754.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" Unk_main_vtable_005DA7C0 * sub_main_002120CC(...);
extern "C" Unk_main_vtable_005DA7C0 * sub_main_002A2318(...);
extern "C" int sub_main_002A239C(void* a);
extern code * data_00612554;
extern "C" undefined4 sub_main_002B06AC(u8 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  Unk_main_vtable_005D5754 *pUVar1;
  Unk_main_vtable_005D5754 *xo_r0;
  Unk_main_vtable_005DA7C0 *self;
  Unk_main_vtable_005DA7C0 *xo_r0_00;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  if ((param_2->m_1c & 4) == 0) {
    _Z12sub_00184910j(0x20);
    if (xo_r0_00 == (Unk_main_vtable_005DA7C0 *)0x0) {
      self = (Unk_main_vtable_005DA7C0 *)0x0;
    }
    else {
      self = (Unk_main_vtable_005DA7C0 *)
             sub_main_002A2318(xo_r0_00,(Unk_main_vtable_005DDC08 *)param_2->m_14);
    }
LAB_002b0568:
    sub_main_002A239C(self);
    piVar2 = *(int **)(param_1 + 0xd8);
    puVar4 = (uint *)(piVar2 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar5 = (bool)((void)(puVar4), 1);
    } while (!bVar5);
    *puVar4 = uVar3;
    bVar5 = uVar3 == 0;
    if (bVar5) {
      uVar3 = (uint)*(byte *)(piVar2 + 2);
    }
    if (bVar5 && uVar3 == 0) {
      *(undefined1 *)(piVar2 + 2) = 1;
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(Unk_main_vtable_005DA7C0 **)(param_1 + 0xd8) = self;
    return 1;
  }
  if (data_00612554 == (code *)0x0) {
    _Z12sub_00184910j(0x20);
    pUVar1 = xo_r0;
  }
  else {
    pUVar1 = (Unk_main_vtable_005D5754 *)(*data_00612554)();
  }
  if ((pUVar1 != (Unk_main_vtable_005D5754 *)0x0) &&
     (self = (Unk_main_vtable_005DA7C0 *)
             sub_main_002120CC(pUVar1,(Unk_main_vtable_005DDC08 *)
                                      ((int)param_2->m_10 + (int)param_2->m_18)),
     self != (Unk_main_vtable_005DA7C0 *)0x0)) {
    if (self->m_c != (void *)0x0) goto LAB_002b0568;
    delete self;
  }
  return 0;
}

