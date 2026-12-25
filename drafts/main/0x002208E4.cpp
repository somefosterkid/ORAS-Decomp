//! 0x002208E4 sub_main_002208E4
#include "types.h"
#include "Unk_main_vtable_005D5CF0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_00235B7C(...);
extern int data_006124F1;
extern "C" void sub_main_002208E4(Unk_main_vtable_005D5CF0 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  Unk_main_vtable_005D66D0 *xo_r2;
  uint *puVar4;
  bool bVar5;
  
  if (data_006124F1 == 0) {
    iVar1 = sub_main_0017F058(0,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058((uint)data_006124F1,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x88;
  }
  sub_main_0017E9BC(iVar1);
  if (param_1->m_a8 != (Unk_main_vtable_005DAC48 *)0x0) {
    sub_main_00235B7C((int)(param_1->m_4->unk_11 + 3),param_1->m_a8,xo_r2);
    piVar2 = (int *)(param_1->m_a8);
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
    param_1->m_a8 = (void *)0x0;
  }
  sub_main_0017EA10(iVar1);
  return;
}

