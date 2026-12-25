//! 0x0026EC38 sub_main_0026EC38
#include "types.h"
#include "Unk_main_vtable_005D52D4.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" uint sub_main_004ACBD8(...);
extern "C" int sub_main_0056CC5C(...);
extern int data_005D52D4;
extern "C" uint sub_main_0026EC38(Unk_main_vtable_005D52D4 *param_1,undefined4 *param_2)
{
  Unk_main_vtable_005D52D4 *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  int auStack_20 [4];
  Unk_main_vtable_005DAC48 *pUStack_1c;
  uint auStack_10 [2];
  
  auStack_10[0] = *param_2;
  puVar1 = sub_main_002A1348((Unk_main_vtable_005DA780 *)auStack_20,auStack_10);
  *(int * *)puVar1 = &data_005D52D4;
  iVar2 = sub_main_0056CC5C(auStack_20);
  if (iVar2 != 0) {
    if (param_1_c->unk_4[5] == 0) {
      iVar2 = sub_main_0056CC5C(auStack_20);
      if (iVar2 != 0) {
        pUVar4 = pUStack_1c;
      } else {
        pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
      }
      uVar3 = sub_main_004ACBD8(pUVar4);
      uVar3 = uVar3 ^ 1;
    }
    else {
      iVar2 = sub_main_0056CC5C(auStack_20);
      if (iVar2 != 0) {
        pUVar4 = pUStack_1c;
      } else {
        pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
      }
      uVar3 = sub_main_004ACBD8(pUVar4);
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
    return uVar3;
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
  return 0;
}

