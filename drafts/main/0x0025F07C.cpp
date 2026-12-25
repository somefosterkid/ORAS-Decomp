//@flags: fpregO2
//! 0x0025F07C sub_main_0025F07C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002B18DC(int, int);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_002368B8(int, int);
extern int data_0066AB78;
extern u8 data_00598C14[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0025F07C(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  uVar1 = 0;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
  }
  sub_main_002B18DC(uVar1,1);
  uVar1 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  iVar3 = *(int *)(iVar3 + 0x34) + 0x14;
  sub_main_002368B8(iVar3,0);
  sub_main_002368B8(iVar3,1);
  uStack_1c = *((u32 *)data_00598C14);
  uStack_18 = ((u32 *)data_00598C14)[1];
  puStack_14 = ((int *)"");
  uStack_20 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,(int)&uStack_20);
  return;
}

