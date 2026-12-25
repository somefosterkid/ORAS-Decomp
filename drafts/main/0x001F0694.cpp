//! 0x001F0694 sub_main_001F0694
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00267DBC(int param_1);
extern "C" void sub_main_0029F56C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_005D52F4;
extern "C" void sub_main_001F0694(u8 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  Unk_main_vtable_005DAC48 *pUStack_34;
  
  uVar6 = *(uint *)(*(int *)(param_1 + 0x40) + 0xc);
  sub_main_00267DBC(*(undefined4 *)(param_1 + 0x3c));
  iVar5 = *(int *)(param_1 + 0x3c);
  if (*(char *)(iVar5 + 0x24) != '\0') {
    if (uVar6 <= *(uint *)(*(int *)(*(int *)(param_1 + 0x40) + 8) + 0x10)) {
      *(uint *)(*(int *)(param_1 + 0x40) + 0xc) = uVar6;
    }
    iVar5 = *(int *)(param_1 + 0x3c);
    piVar1 = *(int **)(iVar5 + 0x3c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    sub_main_0029F56C(param_1,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x2c));
    return;
  }
  {
    undefined4 uStack_3c;
    int auStack_38 [5];
    undefined4 auStack_24 [4];
    uStack_3c = *(undefined4 *)(iVar5 + 0xc);
    puVar2 = (undefined4 *)sub_main_002A1348(auStack_38,&uStack_3c);
    *(int * *)puVar2 = &data_005D52F4;
    iVar3 = sub_main_0056CDC4(auStack_38);
    if (iVar3 != 0) {
      uVar8 = sub_main_0056CDC4(auStack_38);
      bVar7 = (int)uVar8 != 0;
      pUVar4 = (Unk_main_vtable_005DAC48 *)((ulonglong)uVar8 >> 0x20);
      if (bVar7) {
        pUVar4 = pUStack_34;
      }
      if (!bVar7) {
        pUVar4 = (Unk_main_vtable_005DAC48 *)0x0;
      }
      sub_main_002AC658(auStack_24,pUVar4,*(Unk_main_vtable_005D79E8 **)(iVar5 + 0x3c), 1);
    }
    if (*(int **)(iVar5 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar5 + 0x3c) + 4))(*(int **)(iVar5 + 0x3c));
    }
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
  }
  return;
}

