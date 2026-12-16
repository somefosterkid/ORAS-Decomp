//@flags: O2
//! DllSangoZukan:0x0001BAEC sub_DllSangoZukan_0001BAEC
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"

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
extern "C" void sub_DllSangoZukan_0001BAEC(Unk_DllSangoZukan_vtable_00030FAC *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = sub_DllSangoZukan_000004E0(*(undefined4 *)(param_1->m_link284->unk_0 + 8));
  uVar2 = sub_DllSangoZukan_000004E8(*(undefined4 *)(param_1->m_link284->unk_0 + 8),0);
  sub_DllSangoZukan_000004F0(uVar1,uVar2);
  uVar2 = sub_DllSangoZukan_000004E8(*(undefined4 *)(param_1->m_link284->unk_0 + 8),2);
  sub_DllSangoZukan_000004F0(uVar1,uVar2);
  uVar2 = sub_DllSangoZukan_000004E8(*(undefined4 *)(param_1->m_link284->unk_0 + 8),1);
  uVar1 = sub_DllSangoZukan_000004F0(uVar1,uVar2);
  if (*(int *)(param_1->unk_288 + 0x34) != 0) {
    sub_DllSangoZukan_00000500
              (*(int *)(param_1->unk_288 + 0x34),*(undefined4 *)(param_1->m_link284->unk_0 + 8),1,
               uVar1,0);
  }
  return;
}

