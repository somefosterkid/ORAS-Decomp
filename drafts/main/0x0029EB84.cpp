//! 0x0029EB84 sub_main_0029EB84
#include "types.h"
#include "Unk_main_vtable_005D52E4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" int _ZN14Unk_main_GuardC1EPh(...);
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int * sub_main_0026D184(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" Unk_main_vtable_005DAC48 * sub_main_002A6A20(void);
extern "C" int sub_main_002A7D70(...);
extern "C" undefined4 sub_main_002A9CBC(...);
extern "C" int sub_main_0056CD10(...);
extern int data_005D52E4;
extern int data_0066AB78;
extern u8 data_00669B30[];
extern int data_005D52E4;
//! 0x0029EB84 sub_main_0029EB84
extern int data_005DAC48;
extern int data_005DAA58;
extern "C" void sub_main_0029EB84(void)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  Unk_main_vtable_005DAC48 *pUVar6;
  int iVar7;
  int *puStack_28;
  u8 *uStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  uStack_24 = data_00669B30;
  u8** a_54 = &uStack_24;
  u8 * * a_54_t50 = a_54;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_20,a_54_t50);
  *(int * *)puVar1 = &data_005D52E4;
  iVar2 = sub_main_0056CD10(auStack_20);
  iVar7 = 0;
  if (iVar2 != 0) {
    iVar3 = sub_main_0056CD10(auStack_20);
    iVar2 = 0;
    if (iVar3 != 0) {
      int iStack_1c_t75 = iStack_1c;
      iVar2 = iStack_1c_t75;
    }
    if (*(char *)(iVar2 + 0x87) != '\x03') {
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
      uVar4 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_005DAC48,0,uVar4);
      if (((*(char *)(iVar2 + 0x12) == '\0') &&
          (piVar5 = (int *)sub_main_0026D184(), piVar5 != (int *)0x0)) &&
         (iVar2 = (**(code **)(*piVar5 + 0x34))(piVar5), iVar2 != 0)) {
        pUVar6 = (Unk_main_vtable_005DAC48 *)sub_main_002A6A20();
        iVar2 = sub_main_002A7D70(pUVar6);
        if (iVar2 == 0) {
          uVar4 = sub_main_00171F48();
          iVar3 = sub_main_001712AC(&data_005DAC48,3,uVar4);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
          if (iVar3 != 0 && iVar2 != 0) {
            iVar7 = *(int *)(iVar2 + 0xc);
          }
          _ZN14Unk_main_GuardC1EPh(&puStack_28,iVar7 + 0x58);
          Unk_main_vtable_005DAC48 * pUVar6_t3 = pUVar6;
          sub_main_002A9CBC((Unk_main_vtable_005D52E4 *)pUVar6_t3);
          puStack_28 = &data_0066AB78;
          _ZN14Unk_main_Guard7ReleaseEv(&puStack_28);
        }
      }
      return;
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
  return;
}

