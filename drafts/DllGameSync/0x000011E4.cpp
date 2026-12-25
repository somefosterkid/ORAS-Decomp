//! DllGameSync:0x000011E4 sub_DllGameSync_000011E4
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGameSync_00004000[];
extern "C" int sub_DllGameSync_00000190(int, int, int, s32);
extern "C" char sub_DllGameSync_000011E4(Unk_DllGameSync_vtable_000044F4 *param_1)
{
  char cVar1;
  
  if (param_1->m_bc == 1) {
    cVar1 = *(char *)(data_DllGameSync_00004000 + (*(int *)(param_1->unk_5A + (uint)param_1->m_59 * 4 + 2)));
    if (cVar1 == '\x14') {
      param_1->m_bd = 2;
      param_1->m_bf = 0;
      param_1->m_be = param_1->m_e0;
    }
    param_1->m_e1 = 0;
    sub_DllGameSync_00000190(0x60001,0,0xffffffff, 0);
    return cVar1;
  }
  if (param_1->m_bc == 2) {
    cVar1 = '\x17';
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}

