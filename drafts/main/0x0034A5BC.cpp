//! 0x0034A5BC sub_main_0034A5BC
#include "types.h"
#include "main/Unk_main_flow_0034A384_A0.h"
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0038C980(Unk_main_vtable_005DDCC8 *param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_0046C400(int param_1,int *param_2);
extern "C" void sub_main_00470D4C(int param_1, Unk_main_vtable_005DDCC8 *);
extern "C" int sub_main_00471864(int param_1);
extern "C" undefined4 sub_main_0034A5BC(Unk_main_flow_0034A384_A0 *param_1)
{
  int iVar1;
  
  if (param_1->m_14 != 0) {
    iVar1 = sub_main_00471864(param_1->m_14);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1->m_30 == 1) {
      if (param_1->m_14 != 0) {
        sub_main_0038C980((Unk_main_vtable_005DDCC8 *)param_1->m_28,
                          (int)(*(Unk_main_vtable_005DDC80 **)(param_1->m_14 + 0x1d0)),0,0xffffffff);
        sub_main_00470D4C(param_1->m_14,(Unk_main_vtable_005DDCC8 *)param_1->m_28);
        param_1->m_30 = 0;
      }
      return 0;
    }
    sub_main_0046C400(param_1->m_10,(int *)((Unk_main_vtable_005E0EF0 *)param_1->m_14));
    param_1->m_14 = 0;
    param_1->m_19 = 0;
  }
  return 1;
}

