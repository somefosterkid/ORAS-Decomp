//! DllBattle:0x000282D4 sub_DllBattle_000282D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00028E10.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x000282D4 sub_DllBattle_000282D4
extern "C" int sub_DllBattle_000282D4(Unk_DllBattle_this_00028E10 *param_1)
{
  void *pvVar1;
  int iVar2;
  byte bVar3;
  
  pvVar1 = (void *)(**(code **)(*(int *)param_1->m_4 + 0x170))((int *)param_1->m_4);
  if (pvVar1 == (void *)0x0) {
    *(byte *)((int)param_1->m_C4 + 0xb7) = *(byte *)((int)param_1->m_C4 + 0xb7) & 0xfe | 1;
    iVar2 = (**(code **)(*(int *)param_1->m_4 + 0x60))((int *)param_1->m_4);
    void** p_C862 = &param_1->m_C8;
    pvVar1 = (*p_C862);
    bVar3 = *(byte *)((int)pvVar1 + 0xb7) & 0xfe;
    if (iVar2 != 0) {
      bVar3 = bVar3 | 1;
    }
    *(byte *)((int)pvVar1 + 0xb7) = bVar3;
  }
  return (int)pvVar1;
}

