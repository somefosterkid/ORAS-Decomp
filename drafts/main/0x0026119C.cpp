//! 0x0026119C sub_main_0026119C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(u8 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0026119C(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = sub_main_0017F058(param_1,param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC(iVar2 + 0x58);
  piVar3 = *(int **)(param_1 + 0x48);
  piVar5 = (int *)*piVar3;
  while (piVar4 = piVar5, piVar4 != piVar3) {
    piVar5 = *(int **)(param_1 + 0x48);
    if (piVar4 != *(int **)(param_1 + 0x48)) {
      piVar5 = (int *)*piVar4;
      *(int **)piVar4[1] = piVar5;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      (**(code **)piVar4[2])(piVar4 + 2);
      *piVar4 = *(int *)(param_1 + 0x3c);
      *(int **)(param_1 + 0x3c) = piVar4;
    }
  }
  piVar5 = (int *)**(int **)(param_1 + 100);
  do {
    piVar3 = piVar5;
    if (piVar3 == *(int **)(param_1 + 100)) {
      sub_main_0017EA10(iVar2 + 0x58);
      return;
    }
    piVar5 = *(int **)(param_1 + 100);
  } while (piVar3 == *(int **)(param_1 + 100));
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

