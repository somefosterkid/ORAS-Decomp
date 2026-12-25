//! 0x00219BBC sub_main_00219BBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00244DEC(...);
extern "C" int sub_main_002A17B8(...);
extern int data_0066AB78;
extern "C" void sub_main_00219BBC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(short *)(param_1 + 0x60) != 0) {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    piVar3 = (int *)(*(int *)(iVar2 + 0x24) + 0xc);
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    sub_main_00244DEC(*(int *)(param_1 + 0x6c),*(char *)(param_1 + 0x74) != '\0');
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  sub_main_002A17B8(*(undefined4 *)(param_1 + 0x8c));
  return;
}

