//! DllField:0x0005DCEC sub_DllField_0005DCEC
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_00108D40.h"
#include "HeapNew.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_00003468.h"
extern "C" void sub_DllUSPassage_000003C0(Unk_DllUSPassage_vtable_00003468 *ev, Unk_F57Mgr48 *mgr);
extern "C" void sub_00400294(Unk_F36Sys *sys);
static __forceinline Unk_DllUSPassage_vtable_00003468 *Call(Unk_F57Mgr48 *mgr)
{
    void *owner = mgr->m_obj60->m_18;
    Unk_DllUSPassage_vtable_00003468 *ev = new (sub_0012BC9C(owner)) Unk_DllUSPassage_vtable_00003468(sub_0012BC9C(owner));
    sub_00108D40(owner, ev);
    return ev;
}
extern "C" s32 sub_DllField_0005DCEC()
{
    Unk_F36Sys *sys = sub_003FE92C();
    Unk_F57Mgr48 *mgr = sys->m_sys0C->m_mgr48;
    Unk_DllUSPassage_vtable_00003468 *ev = Call(mgr);
    sub_DllUSPassage_000003C0(ev, mgr);
    sub_00400294(sys);
    return 0;
}
