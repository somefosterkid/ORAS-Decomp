//! DllPorocCase:0x00009208 sub_DllPorocCase_00009208
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllPorocCase_0000096C(void* set, u32 idx);
static __forceinline void Set(u8 *f, bool v) { if (v) f[0xb7] |= 1; else f[0xb7] &= ~1; }
extern "C" void sub_DllPorocCase_00009208(Unk_DllPorocCase_vtable_00010ADC *param_1,int param_2)
{
  int iVar1;
  int iVar1_c;
  byte bVar2;
  
  M2C_FIELD(param_1, u8 *, 0x20) = (byte)param_2;
  if (param_1->m_10 != 0) {
    Set((u8 *)sub_DllPorocCase_0000096C((void *)(param_1->m_10),0), M2C_FIELD(param_1, u8 *, 0x21) != 0 && param_2 != 0);
  }
  if ((M2C_FIELD(param_1, u8 *, 0x21) == 0) && (param_2 != 0)) {
    sub_DllPorocCase_00000594(M2C_FIELD(param_1, void **, 0x1C),0,(u32)(param_1->m_18),1);
    return;
  }
  sub_DllPorocCase_00000594(M2C_FIELD(param_1, void **, 0x1C),0,(u32)(param_1->m_18), 0);
  return;
}

