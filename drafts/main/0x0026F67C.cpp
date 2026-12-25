//! 0x0026F67C sub_main_0026F67C
#include "types.h"
#include "Unk_main_vtable_005D6430.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_0029F5F8(...);
extern int data_0066AB78;
extern "C" void sub_main_0026F67C(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  if ((*(char *)(*(int *)(iVar2 + 0x24) + 10) == '\0') && (*(int *)(param_1 + 0x3c) != 0)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    sub_main_0029F56C((Unk_main_vtable_005D66D0 *)param_1,
                      *(Unk_main_vtable_005D6430 **)(param_1 + 0x24));
    return;
  }
  sub_main_0029F5F8(param_1);
  return;
}

