//! DllPssMessageWindow:0x00000D00 sub_DllPssMessageWindow_00000D00
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_00002264.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssMessageWindow_000001A0(...);
extern "C" int sub_DllPssMessageWindow_00000250(...);
extern "C" int sub_DllPssMessageWindow_00000258(Unk_DllPssMessageWindow_vtable_00002264 *);
extern "C" int sub_DllPssMessageWindow_00000260(Unk_DllField_Releasable *);
extern "C" int sub_DllPssMessageWindow_00000268(...);
extern "C" int sub_DllPssMessageWindow_00000270(...);
extern "C" int sub_DllPssMessageWindow_00000278(...);
static __forceinline void SetPage(Unk_DllPssMessageWindow_vtable_00002264 *p, u32 n) {
    *(u32 *)(p->m_unk78 + 0xc) = n;
    u8 alpha = *(u32 *)(p->m_unk78 + 0xc) * 0xff / 5;
    sub_DllPssMessageWindow_00000250(p->m_5c,0,0x15,alpha);
    sub_DllPssMessageWindow_00000250(p->m_5c,0,0x1c,alpha);
}
static __forceinline void Move(Unk_DllPssMessageWindow_vtable_00002264 *p) {
    u32 page;
    if (p->unk_8C[4] != 0) {
        page = *(u32 *)(p->m_unk78 + 0xc);
        if (page == 0) {
            return;
        }
        page--;
    } else {
        page = *(u32 *)(p->m_unk78 + 0xc);
        if (page >= 5) {
            return;
        }
        page++;
    }
    SetPage(p, page);
}
extern "C" void sub_DllPssMessageWindow_00000D00(Unk_DllPssMessageWindow_vtable_00002264 *param_1)
{
  uint uVar1;
  int iVar2;
  
  Move(param_1);
  sub_DllPssMessageWindow_00000258(param_1);
  if (param_1->m_owned != (Unk_DllField_Releasable *)0x0) {
    iVar2 = sub_DllPssMessageWindow_00000260(param_1->m_owned);
    if (iVar2 == 0) {
      if (param_1->unk_8C[6] != 0) {
        param_1->unk_8C[6] = 0;
        sub_DllPssMessageWindow_00000270(param_1->m_5c,0,2, 0);
        sub_DllPssMessageWindow_00000278(param_1->m_5c,0,7,1);
        sub_DllPssMessageWindow_00000278(param_1->m_5c, 0, 0x27, 0);
        return;
      }
    }
    else {
      undefined1 auStack_18 [12];
      sub_DllPssMessageWindow_000001A0(auStack_18,param_1->m_5c,0,7);
      sub_DllPssMessageWindow_00000268(param_1->m_5c,0,0x27,auStack_18);
    }
  }
  return;
}
