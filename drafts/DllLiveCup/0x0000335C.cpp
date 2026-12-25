//! DllLiveCup:0x0000335C sub_DllLiveCup_0000335C
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BD94.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000238(...);
extern "C" int sub_DllLiveCup_000002A8(Unk_DllLiveCup_vtable_0000BD94 *);
extern "C" void sub_DllLiveCup_00000328(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllLiveCup_00000330(...);
extern "C" int sub_DllLiveCup_00000420(s32);
extern "C" int sub_DllLiveCup_00000428(...);
extern "C" int sub_DllLiveCup_00000430(...);
extern "C" void sub_DllLiveCup_0000335C(Unk_DllLiveCup_vtable_0000BD94 *param_1)
{
  int iVar1;
  undefined1 auStack_20 [16];
  
  if ((param_1->m_78 != (void *)0x0) && (sub_DllLiveCup_00000420(*(u32 *)((u8 *)param_1 + 0x78)), param_1->m_108c == 1)) {
    if (param_1->m_80 != 0) {
      iVar1 = sub_DllLiveCup_00000428(param_1->m_78, *(u32 *)((u8 *)param_1 + 0x80));
      if (iVar1 == 0) {
        sub_DllLiveCup_00000238(auStack_20,param_1->m_5c,0,0xbf);
        sub_DllLiveCup_00000430(param_1->m_5c,0,0x17f,auStack_20);
        sub_DllLiveCup_00000328(param_1->m_5c,0,0x17f,1);
        goto LAB_000033d8;
      }
      sub_DllLiveCup_00000328(param_1->m_5c,0,0x17f, 0);
      sub_DllLiveCup_00000330(param_1->m_5c,0,1, 0);
    }
    param_1->m_108c = 0;
  }
LAB_000033d8:
  sub_DllLiveCup_000002A8(param_1);
  return;
}

