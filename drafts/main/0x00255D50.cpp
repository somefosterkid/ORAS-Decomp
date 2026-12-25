//@flags: fpreg
//! 0x00255D50 sub_main_00255D50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" int sub_main_0029F548(u8 *);
extern "C" int sub_main_0056CDC4(u8 *);
extern int data_00255FFC;
extern undefined4 data_00256000;
extern int data_00256008;
extern "C" void sub_main_00255D50(u8 *param_1)
{
  u16 sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    return;
  }
  iVar4 = sub_main_0056CDC4(param_1 + 0x6c);
  uVar3 = data_00256000;
  iVar2 = data_00255FFC;
  if (iVar4 != 0) {
    iVar5 = sub_main_0056CDC4(param_1 + 0x6c);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(param_1 + 0x70);
    }
    if ((~*(ushort *)(iVar4 + 0x30) & 1) != 0) goto LAB_00255bf0;
  }
  uVar6 = sub_main_00171F48();
  iVar4 = sub_main_001712AC( 0xEBFC8D08,4,uVar6);
  sVar1 = *(u16 *)(*(int *)(iVar4 + 0x1c) + 0x14);
  if ((sVar1 != 0x10 && sVar1 != 0x20) && (*(char *)(param_1 + 0x68) == '\0')) {
    return;
  }
LAB_00255bf0:
  sub_main_0029F548(param_1);
  uStack_24 = *(undefined4 *)(iVar2 + 0xe0);
  uStack_20 = *(undefined4 *)(iVar2 + 0xe4);
  uStack_28 = uVar3;
  puStack_1c = &data_00256008;
  sub_main_00178FC0(param_1,&uStack_28);
  return;
}

