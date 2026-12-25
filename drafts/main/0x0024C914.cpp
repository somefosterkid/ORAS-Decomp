//! 0x0024C914 sub_main_0024C914
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 sub_main_00160B24(int, int);
extern "C" void sub_main_001732E4(...);
extern "C" int sub_main_00205E28(...);
extern "C" int sub_main_00240CC4(...);
extern "C" undefined4 *sub_main_0026CF40(Unk_main_vtable_005DAC48 *, s32, s32, s32);
extern int data_005D69AC;
extern "C" void sub_main_0024C914(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(int * *)param_1 = &data_005D69AC;
  sub_main_001732E4(param_1[0x1e]);
  piVar1 = (int *)param_1[0x24];
  if (piVar1 != (int *)0x0) {
    param_1[0x24] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = (int *)param_1[0x26];
  if (piVar1 != (int *)0x0) {
    param_1[0x26] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  sub_main_00160B24((int)(param_1 + 0x34),0x4);
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 4))((int *)param_1[0x6a]);
    param_1[0x6a] = 0;
  }
  puVar2 = sub_main_0026CF40((Unk_main_vtable_005DAC48 *)(param_1 + 0x4c), 0, 0, 0);
  iVar3 = sub_main_00205E28(puVar2 + -0x18);
  puVar2 = _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)(iVar3 + -0x24));
  if ((int *)puVar2[-3] != (int *)0x0) {
    (**(code **)(*(int *)puVar2[-3] + 4))((int *)puVar2[-3]);
  }
  if ((int *)puVar2[-5] != (int *)0x0) {
    (**(code **)(*(int *)puVar2[-5] + 4))((int *)puVar2[-5]);
  }
  if ((int *)puVar2[-7] != (int *)0x0) {
    (**(code **)(*(int *)puVar2[-7] + 4))((int *)puVar2[-7]);
  }
  puVar2 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(puVar2 + -0xb));
  puVar2 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(puVar2 + -4));
  sub_main_00240CC4(puVar2 + -0x1c);
  return;
}

