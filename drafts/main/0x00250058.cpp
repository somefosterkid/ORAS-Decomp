//! 0x00250058 sub_main_00250058
#include "types.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 sub_main_00250058(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC((int)(&data_0066AB78),3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar4 = 0;
  if (iVar2 != 0 && iVar3 != 0) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC((int)(&data_0066AB78),3,uVar1);
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
    }
    uVar1 = *(undefined4 *)(iVar4 + 0x14);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

