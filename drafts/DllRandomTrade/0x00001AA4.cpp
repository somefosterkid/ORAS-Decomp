//! DllRandomTrade:0x00001AA4 sub_DllRandomTrade_00001AA4
#include "types.h"
#include "DllRandomTrade/Unk_DllRandomTrade_flow_00001AA4_A0.h"
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_00005500.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000468(...);
extern "C" int sub_DllRandomTrade_00000470(void);
extern "C" int sub_DllRandomTrade_00000478(void);
extern "C" int sub_DllRandomTrade_00001130(int param_1);
extern "C" void sub_DllRandomTrade_00001AA4(Unk_DllRandomTrade_flow_00001AA4_A0 *param_1,Unk_main_vtable_005DE89C *param_2, Unk_main_vtable_005DE89C *param_3)
{
  int iVar1;
  Unk_DllRandomTrade_vtable_00005500 *self;
  
  if (param_1->m_79c == (Unk_DllRandomTrade_vtable_00005500 *)0x0) {
    param_1->m_75c = (uint)param_3;
  }
  else {
    iVar1 = sub_DllRandomTrade_00001130((int)param_1->m_79c);
    if (iVar1 != 0) {
      self = param_1->m_79c;
      if (self->unk_74[0x2c] == 0) {
        param_1->m_75c = (uint)param_2;
      }
      else {
        param_1->m_75c = (uint)param_3;
      }
      if (self != (Unk_DllRandomTrade_vtable_00005500 *)0x0) {
        delete self;
        param_1->m_79c = (Unk_DllRandomTrade_vtable_00005500 *)0x0;
      }
      if (param_1->m_794 != (int *)0x0) {
        (**(code **)(*(int *)param_1->m_794 + 4))((int *)param_1->m_794);
        param_1->m_794 = (void *)0x0;
      }
      sub_DllRandomTrade_00000468(param_1->m_pad4);
      if ((int *)param_1->m_76c != (int *)0x0) {
        (**(code **)(*(int *)param_1->m_76c + 4))((int *)param_1->m_76c);
      }
      if ((int *)param_1->m_770 != (int *)0x0) {
        (**(code **)(*(int *)param_1->m_770 + 4))((int *)param_1->m_770);
      }
      param_1->m_76c = 0;
      param_1->m_770 = 0;
      sub_DllRandomTrade_00000470();
      iVar1 = sub_DllRandomTrade_00000478();
      if (iVar1 != 0) {
        param_1->m_75c = (uint)param_3;
      }
    }
  }
  return;
}

