//! 0x002ABA80 sub_main_002ABA80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_002AAFA8(...);
extern int data_0066AB78;
extern int data_002AB960;
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAA64.h"
extern "C" void sub_main_002ABA80(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_18 [12];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_0066AB78,4,uVar1);
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  iVar2 = *(int *)(*(int *)(iVar3 + 0x28) + 8);
  while (iVar2 != *(int *)(iVar3 + 0x28)) {
    iVar4 = *(int *)(iVar2 + 0xc);
    if (!(*(int *)(iVar2 + 0xc) == 0)) {
      do {
        iVar5 = iVar4;
        iVar4 = *(int *)(iVar5 + 8);
      } while (*(int *)(iVar5 + 8) != 0);
    } else {
      iVar4 = *(int *)(iVar2 + 4);
      iVar5 = iVar2;
      if (iVar2 == *(int *)(iVar4 + 0xc)) {
        do {
          iVar5 = iVar4;
          iVar4 = *(int *)(iVar5 + 4);
        } while (iVar5 == *(int *)(iVar4 + 0xc));
      }
      if (*(int *)(iVar5 + 0xc) != iVar4) {
        iVar5 = iVar4;
      }
    }
    sub_main_002AAFA8(auStack_18, *(undefined4 *)(iVar2 + 0x10));
    iVar2 = iVar5;
  }
  return;
}

