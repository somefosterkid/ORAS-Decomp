//! 0x001E0E04 sub_main_001E0E04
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
extern "C" void sub_main_002AA2EC(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CD10(...);
extern int data_005D52E4;
extern undefined4 data_00669B30;
extern "C" void sub_main_001E0E04(void)
{
  undefined4 *puVar1;
  int iVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  Unk_main_vtable_005DAC48 *pUStack_14;
  
  uStack_1c = data_00669B30;
  puVar1 = sub_main_002A1348((Unk_main_vtable_005DA780 *)auStack_18,&uStack_1c);
  *(int * *)puVar1 = &data_005D52E4;
  iVar2 = sub_main_0056CD10(auStack_18);
  if (iVar2 != 0) {
    iVar2 = sub_main_0056CD10(auStack_18);
    if (iVar2 != 0) {
      pUVar3 = pUStack_14;
    } else {
      pUVar3 = (Unk_main_vtable_005DAC48 *)0x0;
    }
    iVar2 = sub_main_004ACCE8(pUVar3);
    if (iVar2 != 0) {
      iVar2 = sub_main_0056CD10(auStack_18);
      if (iVar2 != 0) {
        pUVar3 = pUStack_14;
      } else {
        pUVar3 = (Unk_main_vtable_005DAC48 *)0x0;
      }
      sub_main_002AA2EC(pUVar3);
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_18);
  return;
}

