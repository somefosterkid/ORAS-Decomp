//! DllSequence:0x00006DD0 sub_DllSequence_00006DD0
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DE8.h"
extern "C" Vec3Ret sub_DllSequence_00000498(Unk_main_00362814Obj *, u32, u32);
extern "C" void sub_DllSequence_00006DD0(Unk_DllSequence_vtable_00017DE8 *self) {
        u32 arg1_2;
        Unk_main_00362814Obj * arg1_0;
    if (self->m_1c != self->m_20) {
        arg1_0 = self->m_c->m_38;
        u32 arg1_1 = self->m_2c;
        arg1_2 = self->m_30;
        self->m_4c = sub_DllSequence_00000498(arg1_0, arg1_1, arg1_2);
        const Vec3 &d = Unk_SeqVec3Sub(self->m_34, self->m_4c);
        self->m_40 = Unk_SeqVec3Div(d, (f32)(s32)(self->m_20 - self->m_1c));
    }
}
