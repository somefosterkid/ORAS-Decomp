//@flags: O2
//! 0x002A38FC sub_main_002A38FC
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0018F728(...);
extern "C" void sub_main_0055059C(...);
extern "C" void sub_main_0055CA00(...);
extern "C" void sub_main_002A38FC(Unk_main_vtable_005D50E0 *param_1)
{
  int iVar1;
  int iVar2;
  u32 pvVar3;
  int iStack_20;
  int iStack_1c;
  s8 auStack_18 [4];
  
  iVar1 = sub_main_0017F058(param_1, 0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC(param_1, 0, 0);
  pvVar3 = param_1->m_c;
  iStack_1c = *(int *)((int)pvVar3 + 0x94);
  iStack_20 = *(int *)(iStack_1c + 8);
  sub_main_0018F728(auStack_18,(int)pvVar3 + 0x84,&iStack_20,&iStack_1c);
  iStack_1c = *(int *)((int)pvVar3 + 0x18);
  iStack_20 = *(int *)(iStack_1c + 8);
  sub_main_0055CA00(auStack_18,(int)pvVar3 + 8,&iStack_20,&iStack_1c);
  iStack_20 = *(int *)((int)pvVar3 + 0x34);
  iStack_1c = *(int *)(iStack_20 + 8);
  sub_main_0055059C(auStack_18,(int)pvVar3 + 0x24,&iStack_1c,&iStack_20);
  sub_main_0017EA10(iVar2 + 0x58, 0);
  return;
}

