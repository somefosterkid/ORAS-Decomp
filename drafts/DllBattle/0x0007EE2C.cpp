//! DllBattle:0x0007EE2C sub_DllBattle_0007EE2C
#include "types.h"
#include "Unk_Words.h"
typedef int code(...);

extern "C" int sub_DllBattle_00000E08(...);
extern "C" void sub_DllBattle_0007EE2C(u32 param_1, int *param_2)
{
  Unk_Words<3> *puVar1;
  Unk_Words<3> tmp;
  int iVar2;

  puVar1 = (Unk_Words<3> *)(**(code **)(*(int *)param_2[1] + 0xc))((int *)param_2[1]);
  tmp = *puVar1;
  (**(code **)(*(int *)param_2[2] + 0x28))((int *)param_2[2], &tmp);
  if (*(char *)(param_2[1] + 0x30) == '\x01') {
    iVar2 = *param_2;
    sub_DllBattle_00000E08(iVar2 + 4, param_1);
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + -1;
    if ((int *)param_2[1] != (int *)0x0) {
      (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
    }
  }
}
