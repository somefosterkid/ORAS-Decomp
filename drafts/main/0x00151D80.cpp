//! 0x00151D80 sub_main_00151D80
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00165F10(int *, int *, int);
extern "C" int sub_main_0016BD98(Unk_main_vtable_005D66D0 *, int *, int, int);
extern "C" undefined8 sub_main_00176280(int, int, u8 *);
extern "C" void sub_main_00151D80(int param_1,uint param_2,undefined4 param_3,u8 *param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_30;
  u8 *iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_4 == 0) {
    return;
  }
  uStack_28 = *(undefined4 *)(param_4 + 0x48);
  iStack_30 = *(int *)(param_4 + 0x44);
  uStack_24 = *(undefined4 *)(param_4 + 0x4c);
  if (param_2 < 3) {
    piVar3 = (int *)(param_1 + param_2 * 0xc + 0xce0);
  }
  else {
    piVar3 = (int *)0x0;
  }
  iStack_2c = param_4;
  if ((*piVar3 != 0) && (piVar2 = (int *)piVar3[1], piVar2 != piVar3 + 1)) {
    do {
      iVar1 = sub_main_0016BD98((Unk_main_vtable_005D66D0 *)(piVar2 + -0x35),&iStack_30, 0, 0);
      if (iVar1 != 0) {
        sub_main_00165F10(piVar3,piVar2, 0);
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar3 + 1);
  }
  sub_main_00176280(param_1,param_3,param_4);
  return;
}

