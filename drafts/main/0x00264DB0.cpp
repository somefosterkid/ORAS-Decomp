//! 0x00264DB0 sub_main_00264DB0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00241654(int *param_1, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00264DB0(u8 *param_1,u8 *param_2)
{
  int iVar1;
  Unk_main_vtable_005D66D0 *self;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_2 + 0x18);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_2 + 4) + *(int *)(param_2 + 0x14) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      self = (Unk_main_vtable_005D66D0 *)*puVar2;
      if (self != (Unk_main_vtable_005D66D0 *)0x0) {
        if (*(int **)(param_1 + 0x80) == (int *)0x0) {
          self->vf1();
        }
        else {
          sub_main_00241654(*(int **)(param_1 + 0x80),self);
        }
      }
      *(undefined4 **)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x34) * 4) = puVar2;
      uVar3 = ((uint)((*(int *)(param_1 + 0x34) + 1)) % (uint)(*(Unk_main_vtable_005D66D0 **)(param_1 + 0x40)));

      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x34) = (int)((ulonglong)uVar3 >> 0x20);
    }
    uVar3 = ((uint)((*(int *)(param_2 + 0x14) + 1)) % (uint)(*(Unk_main_vtable_005D66D0 **)(param_2 + 0x1c)));

    iVar1 = *(int *)(param_2 + 0x18) + -1;
    *(int *)(param_2 + 0x18) = iVar1;
    *(int *)(param_2 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
  }
  return;
}

