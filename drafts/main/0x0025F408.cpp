//@flags: O1
//! 0x0025F408 sub_main_0025F408
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00178FC0(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int sub_main_00253DE0(...);
extern "C" bool sub_main_004AE0B8(...);
extern int data_0025F2AC;
extern u32 * data_0025F2B0;
extern undefined4 data_0025F2B8;
extern "C" void sub_main_0025F408(Unk_main_vtable_005D66D0 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)0xE3A01003),4,uVar2);
  sub_main_00253DE0(*(byte **)(iVar3 + 0x18));
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)0xE3A01003),4,uVar2);
  bVar1 = sub_main_004AE0B8(*(byte **)(iVar3 + 0x18));
  if (bVar1) {
    uStack_14 = *data_0025F2B0;
    uStack_10 = data_0025F2B0[1];
    uStack_18 = data_0025F2B8;
    sub_main_00178FC0(param_1,(int)&uStack_18);
    return;
  }
  sub_main_00178FC0((byte *)param_1,1);
  param_1->m_24 = 0x32;
  return;
}

