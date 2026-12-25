//@flags: fpreg
//! DllField:0x0002FC68 sub_DllField_0002FC68
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_vtable_00107878.h"
#include "DllField/Unk_DllField_this_00033430.h"
#include "DllField/sub_DllField_0008886C.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
extern "C" void sub_DllField_0002FC68(Unk_DllField_vtable_00107878 *self, Unk_DllField_RouteArg_00033430 *arg)
{
    Unk_Rec16_DllField_000886AC rec;
    FieldMgr48 *sys = arg->m_48;
    self->m_1c = sys->Get100();
    void *ptr = sub_DllField_0008886C(sys);
    rec.m_4 = self->m_90 != 0 ? &self->m_84 : 0;
    rec.m_8 = self->m_7c;
    rec.m_C = self->m_80;
    rec.m_0 = self->m_78;
    Unk_DllField_Heap *workHeap = sub_DllField_00000278(9);
    sub_DllField_000886AC(&self->m_20, sub_DllField_00000278(8), workHeap, &rec, self->m_1c, ptr);
    u32 count = self->m_94;
    if (count != 0 && self->m_80 == -1) {
        sub_DllField_0008868C(&self->m_20, count, self->m_98);
    }
}
