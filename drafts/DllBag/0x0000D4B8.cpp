//! DllBag:0x0000D4B8 sub_DllBag_0000D4B8
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllBag_00000230(int);
extern "C" int sub_DllBag_00000238(int);
extern "C" int sub_DllBag_000005E8(void* p, u32 a, u32 b);
extern "C" undefined4 sub_DllBag_0000B630(Unk_DllBag_vtable_00015C68 *, int);
extern "C" void sub_DllBag_0000B688(u32,int,int,int,int);
static __forceinline void Set(u32 o, bool a, bool b, bool c) { sub_DllBag_0000B688(o, a, b, c, 1); }

extern "C" void sub_DllBag_0000B6E0(Unk_DllBag_vtable_00015C88 *, int);
extern "C" void sub_DllBag_0000BCB0(Unk_DllBag_vtable_00015C88 *);
extern "C" undefined4 sub_DllBag_0000D4B8(Unk_DllBag_vtable_00015C88 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1->m_58 == (void *)0x0) {
    sub_DllBag_0000BCB0(param_1);
  }
  iVar3 = *(int *)param_1->m_58;
  iVar1 = sub_DllBag_00000230(*(undefined4 *)(iVar3 + 8));
  if ((iVar1 != 0) && (iVar1 = sub_DllBag_00000238(*(undefined4 *)(iVar3 + 0x6c)), iVar1 != 0)) {
    sub_DllBag_0000B6E0(param_1,1);
    sub_DllBag_000001E8(*(void **)(*(int *)param_1->m_58 + 8),1,0x156,0);
    Set(*(undefined4 *)param_1->m_58,true,true,false);
    iVar1 = *(int *)((int)param_1->m_58 + 4);
    sub_DllBag_000005E8(*(void **)(iVar1 + 0x14),2,1);
    sub_DllBag_000005E8(*(void **)(iVar1 + 0x14),3,1);
    sub_DllBag_000005E8(*(void **)(iVar1 + 0x14),4,1);
    uVar2 = sub_DllBag_0000B630((Unk_DllBag_vtable_00015C68 *)param_1,0x4a);
    return uVar2;
  }
  return 0x49;
}

