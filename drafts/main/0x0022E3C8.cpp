//! 0x0022E3C8 sub_main_0022E3C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001788F4(...);
extern int data_0059A8C4;
extern int data_0066AB78;
extern "C" int sub_main_0022E3C8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,1,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 0xa0);
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4,0,param_1 + 0x62,1,0,1);
  if (iVar3 != 0) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    if (*(char *)(*(int *)(iVar3 + 0x34) + 0x10) == '\0') {
      uVar1 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
      (**(code **)(**(int **)(iVar3 + 0x34) + 0x14))(*(int **)(iVar3 + 0x34),1,0);
    }
    *(undefined1 *)(param_1 + 9) = 1;
  }
  if (*(char *)(param_1 + 9) == '\0') {
    sub_main_001788F4(&data_0059A8C4,0x680,0xe0010019,0);
  }
  return (int)*(char *)(param_1 + 9);
}

