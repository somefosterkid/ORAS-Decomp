//@flags: fpreg
//! 0x00392098 sub_main_00392098
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00375B68(...);
extern "C" void sub_main_0038C070(...);
extern "C" void sub_main_0038CFE0(...);
extern "C" void sub_main_00392098(Unk_main_vtable_005DECDC *param_1,undefined4 param_2,int *param_3, undefined4 param_4,int param_5,undefined4 param_6)
{
  undefined4 uVar2;
  int iStack_30;
  int aiStack_2c;
  
  sub_main_0038C070(param_1,param_3,param_5,&iStack_30,&aiStack_2c);
  uVar2 = (**(code **)(*param_3 + 0x54))(param_3);
  sub_main_00375B68(param_1->m_40,param_2,param_4,uVar2,
                    *(undefined4 *)((int)param_1->m_30 + param_5 * 0xc),param_6);
  sub_main_0038CFE0(param_1,param_3,param_5,iStack_30,aiStack_2c);
  { u8 *p = *(u8 **)((u8 *)param_1->m_30 + param_5 * 0xc); *p = 3; }
  for (short i = 0; i < *(short *)(param_1->unk_14 + 10); i++) {
    { int c14_0 = *(int *)(param_1->unk_14 + 0x10); int c14_1 = *(int *)(c14_0 + i * 0x20); *(undefined1 *)(c14_1 + 0x18) = 1; }
  }
  return;
}

