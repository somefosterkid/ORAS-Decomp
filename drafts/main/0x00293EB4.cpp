//! 0x00293EB4 sub_main_00293EB4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int, int, int);
extern undefined4 data_00293D7C;
extern int data_00293D88;
extern "C" void sub_main_00293EB4(Unk_main_vtable_005D66D0 *param_1, undefined4 param_2, uint param_3)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uVar2 = data_00293D7C;
  piVar3 = *(int **)((int)param_1->m_68 + 0x94);
  if (piVar3 != (int *)0x0) {
    param_3 = (uint)*(byte *)((int)piVar3 + 0x22);
  }
  if (piVar3 == (int *)0x0 || param_3 == 5) {
    iVar4 = *(int *)((int)param_1->m_68 + 0x98);
    cVar1 = '\0';
    if (iVar4 != 0) {
      cVar1 = *(char *)(iVar4 + 0x22);
    }
    if (iVar4 != 0 && cVar1 != '\x05') {
      sub_main_00133948((byte *)param_1,1);
      param_1->m_24 = 100;
      return;
    }
    uStack_1c = *(undefined4 *)(data_00293D88 + 0x228);
    uStack_18 = *(undefined4 *)(data_00293D88 + 0x22c);
  
  puStack_14 = ((int *)"");
  uStack_20 = uVar2;
  sub_main_00178FC0(param_1,(int)&uStack_20, 0, 0);
  return;
} else {
    (**(code **)(*piVar3 + 0x24))(piVar3);
    uStack_1c = *((u32 *)0xEB0028F3U);
    uStack_18 = ((u32 *)0xEB0028F3U)[1];
  
  puStack_14 = ((int *)"");
  uStack_20 = uVar2;
  sub_main_00178FC0(param_1,(int)&uStack_20, 0, 0);
  return;
}}

