//! 0x0042262C sub_main_0042262C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013EBCC(...);
extern "C" int * sub_main_00173464(...);
extern "C" undefined4 sub_main_004B1BA8(...);
extern "C" void sub_main_0042262C(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_28[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (!(*(char *)(param_2 + 0x10) == '\x04')) {
    uStack_20 = *(undefined4 *)(param_2 + 0x40);
    iStack_28[0] = *(int *)(param_2 + 0x38);
    uStack_24 = *(undefined4 *)(param_2 + 0x3c);
    uStack_1c = 0x10001;
    piVar1 = (int *)sub_main_00173464(auStack_18,&uStack_1c);
    if (!((iStack_28[0] == *piVar1) &&
       (iVar2 = sub_main_0013EBCC(*(Unk_main_vtable_005DAC48 **)(param_1 + 0x138)), iVar2 != 0))) {
      uVar4 = sub_main_004B1BA8(*(undefined4 *)(param_1 + 0x138));
      piVar1 = *(int **)(param_1 + 0x1b8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,&iStack_28[0],uVar4);
        return;
      }
    } else {
      puVar3 = *(undefined4 **)(param_1 + 0x1b8);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(puVar3,*(undefined4 *)(*(int *)(param_1 + 0x138) + 0x78));
      }
      *(undefined1 *)(param_1 + 1) = 1;
      *(undefined1 *)(param_1 + 2) = 0;
    }
  } else {
    if (*(int **)(param_1 + 0x1b8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1b8) + 8))(*(int **)(param_1 + 0x1b8));
      return;
    }
  }
  return;
}

