//! 0x0029B2B0 sub_main_0029B2B0
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" Unk_main_vtable_005DAC48 * sub_main_0018E458(...);
extern "C" int *sub_main_0020BDA0(void);
extern "C" uint sub_main_00257868(Unk_main_vtable_005DAC48 *, void *);
extern "C" int sub_main_002AF43C(...);
extern int data_005D986C;
extern int data_0060EFA0;
extern int data_006699DC;
extern int data_00687CCC;
extern uint data_00687CD0;
extern "C" void sub_main_0029B2B0(void)
{
  int xo_r0;
  int *piVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  sub_main_00171F48();
  data_0060EFA0 = 8;
  sub_main_0018490C(0x34);
  piVar1 = (int *)0x0;
  if (xo_r0 != 0) {
    Unk_main_vtable_005DA894 UStack_20;
    piVar1 = sub_main_0020BDA0();
    *piVar1 = (int)&data_005D986C;
    pUVar2 = (Unk_main_vtable_005DAC48 *)
             sub_main_0018E458(&UStack_20,
                               (Unk_main_vtable_005DAC48 *)
                               "HostMigrationNotifier::UpdateGatheringHost");
    uVar3 = sub_main_00257868(pUVar2,(void *)(data_0060EFA0 & 0xff));
    *(short *)((int)piVar1 + 0x32) = (short)uVar3;
    _ZN21Unk_main_Member18627CD1Ev(&UStack_20);
  }
  (**(code **)(*piVar1 + 0xc))(piVar1,0);
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x6699e0;
  }
  else {
    puVar5 = (undefined4 *)(data_006699DC + iVar4 * 4);
  }
  puVar8 = (uint *)*puVar5;
  uVar10 = sub_main_00171F48();
  puVar6 = (uint *)uVar10;
  bVar9 = puVar6 != (uint *)0x0;
  iVar4 = data_00687CCC;
  if (!bVar9) {
    puVar6 = (uint *)0x687cd0;
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  }
  uVar3 = *puVar8;
  if (bVar9) {
    puVar6 = (uint *)(iVar4 + (int)puVar6 * 4);
  }
  uVar7 = *puVar6;
  if (uVar7 < uVar3) {
    do {
      bVar9 = *(int *)(puVar8[1] + uVar7 * 4) == 0;
      if (!bVar9) {
        uVar7 = uVar7 + 1;
      }
    } while ((bVar9 || uVar7 <= uVar3) && (!bVar9 && uVar3 != uVar7));
  }
  iVar4 = sub_main_00171F48();
  if (iVar4 != 0) {
    *(uint *)(data_00687CCC + iVar4 * 4) = uVar7;
    uVar7 = data_00687CD0;
  }
  data_00687CD0 = uVar7;
  sub_main_002AF43C(0x669cb0,data_0060EFA0);
  return;
}

