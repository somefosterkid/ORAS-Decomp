//! 0x00248F84 sub_main_00248F84
#include "types.h"
#include "Unk_main_vtable_005D52D4.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern int data_0066AB78;
//! 0x00248F84 sub_main_00248F84
extern "C" int sub_main_00248F84(Unk_main_vtable_005D52D4 *param_1,int param_2,Unk_main_vtable_005D79E8 *param_3)
{
  int param_2_c = param_2;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  undefined4 uVar1;
  if (!(param_2_c == 0)) {
    if (param_3 == (Unk_main_vtable_005D79E8 *)0x0) {
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
      if (iVar2 != 0) {
        uVar1 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
        iVar3 = *(int *)(iVar3 + 0x20);
      }
      return iVar3 + 0x48;
    }
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    if (iVar2 != 0) {
      uVar1 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    iVar3 = iVar3 + 4;
  } else {
    if (param_3 != (Unk_main_vtable_005D79E8 *)0x0) {
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
      if (iVar2 != 0) {
        uVar1 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
        iVar3 = *(int *)(iVar3 + 0x20);
      }
      return iVar3 + 0x8c;
    }
    iVar3 = 0;
  }
  return iVar3;
}

