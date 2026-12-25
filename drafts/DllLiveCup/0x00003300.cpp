//! DllLiveCup:0x00003300 sub_DllLiveCup_00003300
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BD94.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000410(...);
extern "C" int sub_DllLiveCup_00000418(...);
extern "C" int sub_DllLiveCup_00000420(...);
extern "C" undefined4 sub_DllLiveCup_00003300(Unk_DllLiveCup_vtable_0000BD94 *param_1,int param_2)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_1->m_78 != (void *)0x0;
  if (bVar2) {
    param_2 = param_1->m_80;
  }
  if (bVar2 && param_2 != 0) {
    iVar1 = sub_DllLiveCup_00000410();
    if (iVar1 == 0) {
      sub_DllLiveCup_00000420(param_1->m_78);
      return 0;
    }
    sub_DllLiveCup_00000418(param_1->m_78,param_1->m_80,0, 0);
    param_1->m_80 = 0;
  }
  return 1;
}

