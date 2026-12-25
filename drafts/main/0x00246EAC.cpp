//! 0x00246EAC sub_main_00246EAC
#include "types.h"
#include "Unk_main_vtable_005D52E4.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(int);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_00243C60(undefined4 *, Unk_main_vtable_005D52E4 *, undefined4 *);
extern "C" int sub_main_002A47D8(int, undefined4 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_002A8FB4(void);
extern int data_006699FC;
extern u8 data_006699DC[];
extern int data_006699E0;
extern u8 data_00669A04[];
extern int data_00669A08;
extern "C" undefined4 sub_main_00246EAC(Unk_main_vtable_005D52E4 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  
  puVar2 = &uStack_20;
  iVar1 = sub_main_002A8FB4();
  if (iVar1 == 0) {
    uStack_1c = 0;
    uStack_20 = 0;
    puVar4 = &uStack_1c;
  }
  else {
    uStack_20 = 0;
    iVar1 = sub_main_00171F48(0);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)&data_006699E0;
    }
    else {
      puVar2 = (undefined4 *)(data_006699DC + iVar1 * 4);
    }
    if (param_1 < *(Unk_main_vtable_005D52E4 **)*puVar2) {
      uVar3 = *(undefined4 *)(((undefined4 *)*puVar2)[1] + (int)param_1 * 4);
    }
    else {
      uVar3 = 0;
    }
    iVar1 = sub_main_002A47D8(uVar3,&uStack_20,param_2);
    if (iVar1 == 0) {
      sub_main_001788F4(&data_006699FC, 0x84e, 0xe000000c);
      return 0;
    }
    puVar4 = auStack_18;
    auStack_18[0] = uStack_20;
    iVar1 = sub_main_00171F48(0);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)&data_00669A08;
    }
    else {
      puVar2 = (undefined4 *)(data_00669A04 + iVar1 * 4);
    }
    uStack_1c = *puVar2;
    puVar2 = &uStack_1c;
  }
  uVar3 = sub_main_00243C60(puVar2,param_1,puVar4);
  return uVar3;
}

