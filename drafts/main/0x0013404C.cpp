//! 0x0013404C sub_main_0013404C
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"
extern u32 *data_0061E424;
extern int data_00689148;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *, s32);
extern "C" void sub_main_00178170(int *param_1);
extern int data_0061E418;
extern int data_0061E428;
extern "C" void sub_main_0013404C(void)
{
  int iVar1;
  
  data_0061E418 = 1;
  armintr_svc24();
  if (data_00689148 < 0) {
    sub_main_0016037C((Unk_main_vtable_005DEBD8 *)data_00689148, 0);
  }
  armintr_svc36();
  if ((int)data_0061E424 < 0) {
    sub_main_0016037C((Unk_main_vtable_005DEBD8 *)(data_0061E424), 0);
  }
  data_0061E428 = 1;
  sub_main_00178170((int *)((Unk_main_flow_001355FC_A0 *)0x61e424));
  if (data_0061E424 != (u32 *)((Unk_main_vtable_005DEBD8 *)0x0)) {
    armintr_svc35();
    data_0061E424 = (u32 *)((Unk_main_vtable_005DEBD8 *)0x0);
  }
  iVar1 = 0;
  do {
    if ((&data_00689148)[iVar1] != 0) {
      armintr_svc35();
      (&data_00689148)[iVar1] = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}

