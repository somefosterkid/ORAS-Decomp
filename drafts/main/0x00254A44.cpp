//! 0x00254A44 sub_main_00254A44
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_00219848(...);
extern undefined4 data_00254988;
extern int data_0025498C;
extern int data_00254990;
extern int data_00254994;
extern int data_00254998;
extern int data_0025499C;
extern "C" void sub_main_00254A44(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  Unk_main_vtable_005D66D0_Poly *pUVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uVar1 = data_00254988;
  if (*(char *)&param_1->m_120 != '\x01') {
    for (puVar4 = *(undefined4 **)param_1->m_1d0; puVar4 != param_1->m_1d0;
        puVar4 = (undefined4 *)*puVar4) {
    }
    uStack_1c = *((u32 *)0xE8BD8010U);
    uStack_18 = ((u32 *)0xE8BD8010U)[1];
    puStack_14 = ((int *)"");
    uStack_20 = data_00254988;
    sub_main_00178FC0(param_1,(int)&uStack_20);
    return;
  }
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0025498C,4,uVar2);
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x28))(*(int **)(iVar3 + 0x34),(param_1->m_74));
  if ((iVar3 != 0) && (param_1->m_248 == 0)) {
    iVar3 = sub_main_00219848((Unk_main_vtable_005DAC48 *)&param_1->m_110,4,data_00254990);
    if (iVar3 == 0) {
      sub_main_001788F4(data_00254998, data_00254994, 0xe000000e);
    }
    uStack_1c = *(undefined4 *)(data_0025499C + 0xb8);
    uStack_18 = *(undefined4 *)(data_0025499C + 0xbc);
    puStack_14 = ((int *)"");
    uStack_20 = uVar1;
    sub_main_00178FC0(param_1,(int)&uStack_20);
    param_1->m_10c = (void *)0x3;
    return;
  }
  sub_main_00133948((byte *)param_1,1);
  param_1->m_24 = 0x32;
  return;
}

