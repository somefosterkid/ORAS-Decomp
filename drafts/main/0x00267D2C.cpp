//! 0x00267D2C sub_main_00267D2C
#include "types.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_005D52F4;
//! 0x00267D2C sub_main_00267D2C
extern "C" void sub_main_00267D2C(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined8 uVar5;
  undefined4 uStack_2c;
  undefined1 auStack_28;
  bool bVar4;
  Unk_main_vtable_005DAC48 *pUStack_24;
  undefined1 auStack_18 [16];
  
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  undefined4* a_10 = &uStack_2c;
  undefined1 a_82 = auStack_28;
  puVar1 = (undefined4 *)sub_main_002A1348(a_82,a_10);
  *(int * *)puVar1 = &data_005D52F4;
  iVar2 = sub_main_0056CDC4(auStack_28);
  if (iVar2 != 0) {
    uVar5 = sub_main_0056CDC4(auStack_28);
    bVar4 = (int)uVar5 != 0;
    pUVar3 = (Unk_main_vtable_005DAC48 *)((ulonglong)uVar5 >> 0x20);
    if (bVar4) {
      pUVar3 = pUStack_24;
    }
    if (!bVar4) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)0x0;
    }
    sub_main_002AC658(auStack_18,pUVar3,*(undefined4 *)(param_1 + 0x3c),1);
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  _ZN22Unk_main_Base_002A146CD1Ev((Unk_main_vtable_005DA780 *)auStack_28);
  return;
}

