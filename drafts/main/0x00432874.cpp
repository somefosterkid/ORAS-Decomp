//! 0x00432874 sub_main_00432874
#include "types.h"
#include "Unk_main_vtable_005DFE5C.h"
#include "Unk_main_vtable_005E001C.h"
extern int data_0062F7F4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00113EB8(Unk_main_vtable_005DFE5C *, uint param_2);
extern "C" undefined4 sub_main_00432874(Unk_main_vtable_005E001C *param_1,Unk_main_vtable_005E001C *param_2,uint param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (data_0062F7F4 != 0) {
    param_3 = (uint)*(byte *)(data_0062F7F4 + 8);
  }
  if (data_0062F7F4 != 0 && param_3 != 0) {
    iVar2 = *(int *)(data_0062F7F4 + 0x1c);
    bVar4 = iVar2 == 0;
    if (bVar4) {
      iVar2 = *(int *)(data_0062F7F4 + 0x18);
    }
    if (bVar4 && iVar2 == 0) {
      uVar3 = (uint)*(byte *)(data_0062F7F4 + 0x454);
      bVar4 = uVar3 == 0;
      if (bVar4) {
        uVar3 = *(uint *)(data_0062F7F4 + 0x20);
      }
      if (bVar4 && uVar3 == 0) {
        iVar2 = *(int *)(data_0062F7F4 + 0x24);
        bVar4 = iVar2 == 0;
        if (bVar4) {
          iVar2 = *(int *)(data_0062F7F4 + 0x28);
        }
        if (bVar4 && iVar2 == 0) goto LAB_004326fc;
      }
    }
    sub_main_00113EB8((Unk_main_vtable_005DFE5C *)data_0062F7F4, 0);
    uVar1 = 0;
  }
  else {
LAB_004326fc:
    if ((param_1->m_25 == 0) || (param_1->m_27 != 0)) {
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

