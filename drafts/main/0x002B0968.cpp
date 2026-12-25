//! 0x002B0968 sub_main_002B0968
#include "types.h"
#include "Unk_main_vtable_005D4EAC.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D5CF0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170C48(undefined4 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0018BF44(void);
extern "C" undefined4 *sub_main_00203840(undefined4 *);
extern "C" int sub_main_00205894(Unk_main_vtable_005D4EAC *, u8 *);
extern "C" int sub_main_002A239C(void* a);
extern "C" int * sub_main_002B07B0(...);
extern "C" undefined4 sub_main_002B0968(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005DA7C0 *param_3, Unk_main_vtable_005D4EAC *param_4)
{
  Unk_main_vtable_005D50E0 *xo_r0;
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  undefined4 auStack_28 [2];
  Unk_main_vtable_005DA7C0 *pUStack_20;
  
  sub_main_0018490C(0x150);
  piVar1 = (int *)0x0;
  if (xo_r0 != (Unk_main_vtable_005D50E0 *)0x0) {
    piVar1 = sub_main_002B07B0(xo_r0,(Unk_main_vtable_005D5CF0 *)0x0,5,0,ZEXT48(param_2));
  }
  *(undefined1 *)((int)piVar1 + 0x25) = 0x71;
  *(undefined1 *)((int)piVar1 + 0x26) = 0x71;
  *(undefined1 *)(piVar1 + 9) = 0;
  sub_main_00203840(auStack_28);
  iVar2 = sub_main_0018BF44();
  (**(code **)(*(int *)(iVar2 + 0xd4) + 0x20))((int *)(iVar2 + 0xd4),piVar1,auStack_28);
  sub_main_002A239C(param_3,pUStack_20);
  puVar4 = (uint *)(piVar1 + 1);
  do {
    uVar3 = *puVar4 - 1;
    bVar5 = (bool)((void)(puVar4), 1);
  } while (!bVar5);
  *puVar4 = uVar3;
  bVar5 = uVar3 == 0;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(piVar1 + 2);
  }
  if (bVar5 && uVar3 == 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  sub_main_00170C48(auStack_28);
  sub_main_00205894(param_4,param_1 + 4);
  return 1;
}

