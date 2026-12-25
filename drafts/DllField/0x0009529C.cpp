//@flags: fpreg
//! DllField:0x0009529C sub_DllField_0009529C
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_00108D40.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "DllField/FieldW73.h"
#include "DllField/Unk_DllField_vtable_00106C38.h"
extern "C" FieldObj90 *sub_DllField_000013E0(Unk_F36Sys *sys);
extern "C" void sub_DllField_00008AA0(Unk_DllField_vtable_00106C38 *ev, u16 id, void *obj);
static __forceinline Unk_DllField_vtable_00106C38 *New(void *owner)
{
    return new (sub_0012BC9C(owner)) Unk_DllField_vtable_00106C38(sub_0012BC9C(owner));
}
static __forceinline void *Owner(Unk_F57Mgr48 *mgr) { return mgr->m_obj60->m_18; }
extern "C" Unk_F36Sys *sub_DllField_00001048();
extern "C" cell sub_DllField_0009529C(AMX *amx, const cell *params)
{
    u16 id = params[1];
    Unk_F36Sys *sys = sub_DllField_00001048();
    FieldObj90 *f = sub_DllField_000013E0(sys);
    Unk_F36Sys2 *s0 = sys->m_sys0C;
    void *obj = f->m_90;
    Unk_F57Mgr48 *mgr = s0->m_mgr48;
    void *owner = Owner(mgr);
    Unk_DllField_vtable_00106C38 *ev = New(owner);
    sub_00108D40(owner, ev);
    Unk_DllField_vtable_00106C38 *a_19 = ev;
    sub_DllField_00008AA0(a_19, id, obj);
    return 0;
}
