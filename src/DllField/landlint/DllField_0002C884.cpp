//! DllField:0x0002C884 sub_DllField_0002C884
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
#include "DllField/sub_DllField_0008886C.h"
#include "DllField/Unk_DllField_vtable_00107754.h"

extern "C" void sub_DllField_0002C884(Unk_DllField_vtable_00107754 *self, FieldSysMgr *sys)
{
    Unk_Rec16_DllField_000886AC args;
    FieldMgr48 *mgr = sys->m_48;
    self->m_1c = mgr->Get100();
    void *a5 = sub_DllField_0008886C(mgr);
    args.m_4 = self->m_90 ? &self->m_84 : 0;
    args.m_8 = self->m_7c;
    args.m_C = self->m_80;
    args.m_0 = self->m_78;
    Unk_DllField_Heap *workHeap = sub_DllField_00000278(9);
    sub_DllField_000886AC(&self->m_20, sub_DllField_00000278(8), workHeap, &args, self->m_1c, a5);
    if (self->m_98 != 0 && self->m_80 == -1) {
        sub_DllField_0008868C(&self->m_20, self->m_98, self->m_9c);
    }
    self->m_94 = &sys->m_48->m_100->m_13a0;
}
