//! 0x0025D78C sub_main_0025D78C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D66D0 *, int);
extern "C" uint sub_main_004B1DEC(int, int);
extern int data_0066AB78;
extern u8 data_00598BCC[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0025D78C(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uVar1 = sub_main_00171F48(param_1);
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  uVar1 = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    uVar1 = *(undefined4 *)(iVar4 + 0xc);
  }
  uVar3 = sub_main_004B1DEC(uVar1,1);
  uVar1 = sub_main_00171F48(uVar3);
  sub_main_001712AC(&data_0066AB78,3,uVar1);
  if (uVar3 <= 1) {
    uStack_1c = *((u32 *)data_00598BCC);
    uStack_18 = ((u32 *)data_00598BCC)[1];
    puStack_14 = ((int *)"");
    uStack_20 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(param_1,(int)&uStack_20);
    return;
  }
  if (*(char *)&param_1->m_70 != '\0') {
    uVar1 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    (**(code **)(**(int **)(iVar4 + 0x34) + 0x80))(*(int **)(iVar4 + 0x34));
  }
  sub_main_0029F56C(param_1,100);
  return;
}

