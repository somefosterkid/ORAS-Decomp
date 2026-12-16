//@flags: fpreg
//! DllSangoZukan:0x0000D278 sub_DllSangoZukan_0000D278
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllSangoZukan_000004E0(...);
extern "C" undefined4 sub_DllSangoZukan_000004E8(...);
extern "C" undefined4 sub_DllSangoZukan_000004F0(...);
extern "C" int sub_DllSangoZukan_00000500(...);
extern "C" void sub_DllSangoZukan_0000D278(Unk_DllSangoZukan_vtable_00030EB8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1->m_5c != 0) {
    uVar1 = sub_DllSangoZukan_000004E0(param_1->m_18);
    uVar2 = sub_DllSangoZukan_000004E8(param_1->m_18,0);
    uVar2 = sub_DllSangoZukan_000004F0(uVar1,uVar2);
    uVar3 = sub_DllSangoZukan_000004E8(param_1->m_18,2);
    uVar3 = sub_DllSangoZukan_000004F0(uVar1,uVar3);
    uVar4 = sub_DllSangoZukan_000004E8(param_1->m_18,1);
    uVar1 = sub_DllSangoZukan_000004F0(uVar1,uVar4);
    if (param_1->m_34 != 0) {
      sub_DllSangoZukan_00000500(param_1->m_34,param_1->m_18,0,uVar2,uVar3);
    }
    if (param_1->m_38 != 0) {
      sub_DllSangoZukan_00000500(param_1->m_38,param_1->m_18,0,uVar2,uVar3);
    }
    if (param_1->m_3c != 0) {
      sub_DllSangoZukan_00000500(param_1->m_3c,param_1->m_18,0,uVar2,uVar3);
    }
    if (param_1->m_44 != 0) {
      sub_DllSangoZukan_00000500(param_1->m_44,param_1->m_18,1,uVar1,0);
    }
  }
  return;
}

