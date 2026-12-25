//@flags: O2
//! 0x0022F68C sub_main_0022F68C
#include "types.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 sub_main_00243854(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACBD8(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_004B0F5C(...);
extern "C" int sub_main_0056CAFC(...);
extern int data_0066AB78;
extern int data_0066AB78;
extern "C" void sub_main_0022F68C(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  undefined1 auStack_20 [4];
  Unk_main_vtable_005DAC48 *pUStack_1c;
  uint auStack_10 [2];
  
  auStack_10[0] = *param_3;
  puVar1 = sub_main_002A1348((Unk_main_vtable_005DA780 *)auStack_20,auStack_10);
  *(int * *)puVar1 = &data_0066AB78;
  iVar2 = sub_main_0056CAFC(auStack_20);
  if (iVar2 != 0) {
    iVar2 = sub_main_0056CAFC(auStack_20);
    pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
    if (iVar2 != 0) {
      pUVar4 = pUStack_1c;
    }
    if ((~*(ushort *)&pUVar4->m_30 & 1) == 0) {
      iVar2 = sub_main_0056CAFC(auStack_20);
      if (iVar2 != 0) {
        pUVar4 = pUStack_1c;
      } else {
        pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
      }
      iVar2 = sub_main_004ACCE8(pUVar4);
      if (iVar2 == 0) {
        iVar2 = sub_main_0056CAFC(auStack_20);
        if (iVar2 != 0) {
          pUVar4 = pUStack_1c;
        } else {
          pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
        }
        iVar2 = sub_main_004ACBD8(pUVar4);
        if (iVar2 != 0) {
          uVar3 = sub_main_00171F48();
          sub_main_001712AC(&data_0066AB78,4,uVar3);
          iVar2 = sub_main_004B0F5C();
          if (iVar2 == 0) goto LAB_0022f57c;
        }
        auStack_10[0] = *param_2;
        iVar2 = sub_main_0056CAFC(auStack_20);
        pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
        if (iVar2 != 0) {
          pUVar4 = pUStack_1c;
        }
        sub_main_00243854(pUVar4, auStack_10, 1);
      }
    }
  }
LAB_0022f57c:
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
  return;
}

