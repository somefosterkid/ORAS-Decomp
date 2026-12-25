//! 0x002A9CBC sub_main_002A9CBC
#include "types.h"
#include "Unk_main_vtable_005D52E4.h"
#include "Unk_main_vtable_005D6524.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int * sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_0028D430(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002AB204(void);
extern "C" undefined4 sub_main_002ABB50(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" int sub_main_0056CD10(...);
extern int data_005D52E4;
extern u8 data_00669B30[];
extern int data_0066AB78;
extern "C" void sub_main_002A9CBC(Unk_main_vtable_005D52E4 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_14;
  
  param_1->unk_4[0xbd8] = 1;
  uVar1 = sub_main_00171F48();
  piVar2 = (int *)sub_main_001712AC(&data_0066AB78,0,uVar1);
  (**(code **)(*piVar2 + 0x18))(piVar2,1);
  iVar3 = sub_main_002AB204();
  if (iVar3 != 0) {
    uVar1 = sub_main_00171F48();
    sub_main_001712AC(&data_0066AB78,4,uVar1);
    iVar3 = sub_main_0028D430();
    if (iVar3 == 0) {
code_r0x002a9b44:
      sub_main_002AB204();
      sub_main_002ABB50((Unk_main_vtable_005D6524 *)0x0);
      return;
    }
    if (iVar3 == 1) {
      undefined1 auStack_18 [4];
      u8 *uStack_1c;
      uStack_1c = data_00669B30;
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_18,&uStack_1c);
      *(int * *)puVar4 = &data_005D52E4;
      iVar5 = sub_main_0056CD10(auStack_18);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = iStack_14;
      }
      iVar3 = sub_main_004ACCE8(iVar3);
      if (iVar3 != 0) {
        sub_main_002AB204();
        sub_main_002ABB50((Unk_main_vtable_005D6524 *)0x0);
      }
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_18);
    }
    else if (iVar3 == 2) goto code_r0x002a9b44;
  }
  return;
}

