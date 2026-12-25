//! DllLiveCup:0x00002670 sub_DllLiveCup_00002670
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BC84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000308(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_000003D8(...);
extern "C" int sub_DllLiveCup_000003E0(...);
extern "C" int sub_DllLiveCup_000003E8(...);
extern "C" void sub_DllLiveCup_00002670(Unk_DllLiveCup_vtable_0000BC84 *param_1,undefined4 param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  sub_DllLiveCup_00000258();
  sub_DllLiveCup_00000308();
  sub_DllLiveCup_000003D8();
  iVar2 = 0;
  if (0 < param_4) {
    do {
      uVar1 = sub_DllLiveCup_00000258(((u8 *)param_1));
      sub_DllLiveCup_000003E0(uVar1,iVar2,*(uint *)(param_3 + iVar2 * 4) & 0xffff);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  uVar1 = sub_DllLiveCup_00000258(((u8 *)param_1));
  sub_DllLiveCup_000003E8(uVar1,1,0x79,param_2);
  sub_DllLiveCup_00000328((*(undefined4 *)&param_1->m_5c),1,0x7b,0);
  sub_DllLiveCup_00000328((*(undefined4 *)&param_1->m_5c),1,0x82,0);
  sub_DllLiveCup_00000328((*(undefined4 *)&param_1->m_5c),1,0x7f, 1);
  return;
}

