//@flags: O2
//! DllField:0x0006B494 sub_DllField_0006B494
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003B10(...);
extern "C" void sub_DllField_0006BA40(Unk_DllField_vtable_0010B094 *);
extern "C" int sub_DllField_0006BABC(...);
extern "C" void sub_DllField_0006CF78(Unk_DllField_vtable_0010B094 *, Unk_DllField_vtable_0010B094 *, int, int, int);
extern "C" void sub_DllField_0006D1EC(void *, void *, int, int);
extern "C" void sub_DllField_0006D650(...);
static inline void SetState(Unk_DllField_vtable_0010B094 *p, u8 s) { p->m_c1 = 0; p->m_a0 = 3; p->m_80 = s; }
static inline void Show(Unk_DllField_vtable_0010B094 *p, int on, int id) { sub_DllField_0006D1EC(p, p->m_70, id, on); }
extern "C" void sub_DllField_0006B494(Unk_DllField_vtable_0010B094 *param_1,uint param_2,undefined4 param_3, Unk_main_vtable_005DF560 *param_4)
{
  byte bVar1;
  int iVar2;
  
  iVar2 = sub_DllField_0006BABC(param_1,(uint)param_1->m_80,0);
  if (iVar2 == 0) {
    bVar1 = 0x37;
  }
  else {
    sub_DllField_0006CF78(param_1,(Unk_DllField_vtable_0010B094 *)0x1,param_2,param_2,0);
    sub_DllField_0006BA40(param_1);
    u8 state = param_2;
    SetState(param_1, state);
    sub_DllField_00003B10(**(int **)(*(int *)(param_1->m_value1C + 0x60) + 0x1c) + 0x16ab8, state);
    sub_DllField_0006D650(param_1,(uint)param_1->m_80);
    int on = 1;
    sub_DllField_0006D1EC(param_1, param_1->m_70, 0x4c, on);
    sub_DllField_0006D1EC(param_1, param_1->m_70, 0x49, on);
    Show(param_1, 1, 0x43);
    param_1->m_c2 = 0;
    bVar1 = 0x30;
    param_1->m_d0 = 1;
  }
  param_1->m_cc = bVar1;
  return;
}

