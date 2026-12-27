//@flags: fpreg
//! DllField:0x0005D8F8 sub_DllField_0005D8F8
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_00108D40.h"
#include "HeapNew.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005138.h"
static __forceinline Unk_DllUSGymElec_vtable_00005138 *Call(Unk_F57Mgr48 *mgr)
{
    void *owner = mgr->m_obj60->m_18;
    Unk_DllUSGymElec_vtable_00005138 *event = new (sub_0012BC9C(owner)) Unk_DllUSGymElec_vtable_00005138(sub_0012BC9C(owner));
    sub_00108D40(owner, event);
    return event;
}
extern "C" s32 sub_DllField_0005D8F8(void *, const u32 *arg)
{
    Unk_F57Mgr48 *mgr = sub_003FE92C()->m_sys0C->m_mgr48;
    Unk_DllUSGymElec_vtable_00005138 *event = Call(mgr);
    event->Set(mgr, arg[1]);
    return 0;
}
