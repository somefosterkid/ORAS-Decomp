//@flags: fpreg
//! 0x0030DD74 sub_main_0030DD74
#include "types.h"
#include "Unk_main_0030DD74.h"
#include "nw_gfx_ResPtr.h"

// kept for its caller
namespace u_0030F25C {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_006172F4[];
extern "C" void sub_main_0030F25C(undefined4 *param_1)
{
  if (*(int *)*param_1 == -0x80000000) {
                    /* WARNING: Could not recover jumptable at 0x0030f09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*data_006172F4)(*(u32 *)((u8 *)param_1 + 0x0));
    return;
  }
  if (*(int *)*param_1 == 0x40000000) {
                    /* WARNING: Could not recover jumptable at 0x0030f094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)data_006172F4[1])(*(u32 *)((u8 *)param_1 + 0x0));
    return;
  }
  return;
}
}
using ::u_0030F25C::sub_main_0030F25C;

extern "C" void sub_main_0030DD74(Unk_main_0030DD74_Res **self)
{
    Unk_RelTarget *t;
    Unk_main_0030DD74_Res ** self_in_2;
    Unk_RelTarget * t_in;
    (*self)->m_flags &= ~0x40;
    (*self)->m_flags &= ~0x200;
    {
        Unk_RelTarget *t = (*self)->m_288.Ref().m_Data;
        t_in = t;
        Unk_RelTargetRef h;
        h.m_target = t_in;
        if (t_in != 0) {
            sub_main_0030F560(&h);
        }
    }
    (*self)->m_flags &= ~0x80;
    {
        Unk_main_0030DD74_Sub284 *p = (Unk_main_0030DD74_Sub284 *)(*self)->m_284.Ref().m_Data;
        if (p != 0 && (p->m_flags & 0x80000001) != 0x80000001) {
            p = 0;
        }
        Unk_main_0030DD74_Sub284 * h0 = p;
        Unk_main_0030DD74_Sub284 * const &jt_2 = h0;
        if (jt_2 != 0) {
            h0->m_1c = 0;
        }
    }
    {
        self_in_2 = self;
        (*self_in_2)->m_flags &= ~0x100;
    }
    for (int i = 0; i < 3; i++) {
        Unk_RelTargetRef h;
        t = (*self)->m_274[i].Ref().m_Data;
        h.m_target = t;
        if (t != 0) {
            sub_main_0030F25C(&h);
        }
    }
    Unk_RelTarget *u = (*self)->m_280.Ref().m_Data;
    if (u != 0) {
        Unk_RelTargetRef h;
        h.m_target = (*self)->m_280.Ref().m_Data;
        sub_main_0030F25C(&h);
    }
}
