//@flags: O2
//! 0x002AC9C0 sub_main_002AC9C0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(Unk_main_vtable_005DAC48 *);
extern "C" ushort sub_main_0018530C(int);
extern "C" void sub_main_00242638(...);
extern "C" int sub_main_004ACCE8(...);
extern int data_0066AB78;
extern u32 * data_00612A40;
//! 0x002AC9C0 sub_main_002AC9C0
extern "C" void sub_main_002AC9C0(Unk_main_vtable_005DAC48 *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined8 auStack_20 [3];
  
  *(short *)&param_1->m_98 = (short)param_2;
  if (param_2 == 3) {
    uVar1 = sub_main_00171F48(param_1);
    iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    sub_main_0018530C(*(undefined4 *)(iVar2 + 0x3c));
  }
  if ((param_1->m_20 == (void *)0x0) || (iVar2 = sub_main_004ACCE8(param_1, *(u32 *)((u8 *)param_1 + 0x20)), iVar2 == 1)) {
    auStack_20[0] = (!((code *)*data_00612A40 == (code *)0x0)) ? (*(code *)*data_00612A40)() : 0;
    sub_main_00242638((Unk_main_vtable_005DAC48 *)(auStack_20 + 1),(int)param_1,&param_1->m_90,
                      auStack_20);
  }
  return;
}

