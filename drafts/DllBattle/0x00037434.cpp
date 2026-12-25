//! DllBattle:0x00037434 sub_DllBattle_00037434
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00037F6C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0005EBD0(int param_1, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_000D26E8(Unk_DllBattle_this_00037F6C *,undefined1 *param_2,undefined4 param_3,Unk_main_vtable_005DF560 *param_4);
extern "C" void sub_DllBattle_00037434(Unk_DllBattle_this_00037F6C *param_1,uint param_2,Unk_main_vtable_005DF560 *param_3)
{
  Unk_main_vtable_005DF560 *param_3_c = param_3;
  int *piVar1;
  undefined1 auStack_40 [40];
  
  piVar1 = (int *)(param_1->m_24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = (int *)(param_1->m_28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  if (param_1->m_37 == 0) {
    sub_DllBattle_000D26E8(param_1,auStack_40,param_2,param_3_c);
    (**(code **)(*(int *)param_1->m_20 + 0x18))(param_1->m_20,auStack_40);
    (**(code **)(*(int *)param_1->m_20 + 0x1c))(param_1->m_20,(int)param_1->m_40,(int)param_1->m_41)
    ;
    sub_DllBattle_0005EBD0((int)(param_1->m_18),(Unk_main_vtable_005DE89C *)0x0);
    param_1->m_40 = 1;
    param_1->m_41 = 0;
    (**(code **)(*(int *)param_1->m_20 + 0x10))(param_1->m_20,1);
    param_1->m_2C = (uint)param_1->m_20;
    param_1->m_37 = 4;
  }
  else {
    sub_DllBattle_000D26E8(param_1,auStack_40,param_2,param_3_c);
    (**(code **)(*(int *)param_1->m_20 + 0x18))(param_1->m_20,auStack_40);
    (**(code **)(*(int *)param_1->m_20 + 0x1c))(param_1->m_20,(int)param_1->m_40,(int)param_1->m_41)
    ;
    sub_DllBattle_0005EBD0((int)(param_1->m_18),(Unk_main_vtable_005DE89C *)0x0);
    param_1->m_40 = 1;
    param_1->m_41 = 0;
    (**(code **)(*(int *)param_1->m_20 + 0x10))(param_1->m_20,1);
    (**(code **)(*(int *)param_1->m_20 + 8))((int *)param_1->m_20);
    param_1->m_2C = (uint)param_1->m_20;
    param_1->m_37 = 1;
  }
  param_1->m_38 = (byte)param_2;
  return;
}

