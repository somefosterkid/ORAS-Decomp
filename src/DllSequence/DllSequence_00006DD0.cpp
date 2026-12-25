//! DllSequence:0x00006DD0 sub_DllSequence_00006DD0
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DE8.h"
#include "DllSequence/sub_DllSequence_00000498.h"
extern "C" void sub_DllSequence_00006DD0(Unk_DllSequence_vtable_00017DE8 *self) {
        u32 value;
        Unk_main_00362814Obj * obj;
    if (self->m_1c != self->m_20) {
        obj = self->m_c->m_38;
        u32 value2 = self->m_2c;
        value = self->m_30;
        Vec3 r;
        sub_DllSequence_00000498(&r, obj, value2, value);
        self->m_4c = r;
        const Vec3 &d = Unk_SeqVec3Sub(self->m_34, self->m_4c);
        self->m_40 = Unk_SeqVec3Div(d, (f32)(s32)(self->m_20 - self->m_1c));
    }
}
