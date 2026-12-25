//! 0x0027732C sub_main_0027732C
#include "types.h"
#include "Unk_main_vtable_005D7628.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_001739EC(Unk_main_vtable_005D7628 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00277600(void);
extern int data_00669AE8;
extern undefined4 * data_00669AEC;
extern "C" undefined4 sub_main_0027732C(void)
{
  int iVar1;
  int *piVar2;
  int xo_r0;
  undefined4 uVar3;
  int iVar4;
  Unk_main_vtable_005D7628 *pUVar5;
  undefined4 *puVar6;
  Unk_main_vtable_005DAC48 *pUVar7;
  
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    piVar2 = (int *)0x669aec;
  }
  else {
    piVar2 = (int *)(data_00669AE8 + iVar1 * 4);
  }
  if (*piVar2 == 0) {
    sub_main_0018490C(0x58);
    if (xo_r0 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = sub_main_00277600();
    }
    iVar1 = sub_main_00171F48();
    if (iVar1 != 0) {
      *(undefined4 **)(data_00669AE8 + iVar1 * 4) = puVar6;
      puVar6 = data_00669AEC;
    }
    data_00669AEC = puVar6;
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)0x669aec;
    }
    else {
      puVar6 = (undefined4 *)(data_00669AE8 + iVar1 * 4);
    }
    pUVar7 = (Unk_main_vtable_005DAC48 *)*puVar6;
    uVar3 = sub_main_00171F48();
    iVar4 = sub_main_001712AC( 0xE5900050,3,uVar3);
    pUVar5 = (Unk_main_vtable_005D7628 *)0x0;
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar1 != 0) {
      pUVar5 = *(Unk_main_vtable_005D7628 **)(iVar1 + 0xc);
    }
    sub_main_001739EC(pUVar5,pUVar7,(Unk_main_vtable_005DAC48 *)0x0);
  }
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    puVar6 = (undefined4 *)0x669aec;
  }
  else {
    puVar6 = (undefined4 *)(data_00669AE8 + iVar1 * 4);
  }
  return *puVar6;
}

