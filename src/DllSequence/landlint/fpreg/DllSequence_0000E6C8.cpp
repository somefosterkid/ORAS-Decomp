//@flags: fpreg
//! DllSequence:0x0000E6C8 sub_DllSequence_0000E6C8
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00018BB4.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_0000E6C8_Vec3OpG.h"

extern "C" void sub_DllSequence_0000E6C8(Unk_DllSequence_vtable_00018BB4 *self)
{
    if (self->m_1c != self->m_20) {
        self->m_44 = Unk_SeqVec3Value(self->m_10[self->m_18].m_c->m_228);
        Unk_DllSequence_0000E6C8_Vec3OpG d_ = (Unk_DllSequence_0000E6C8_Vec3OpG(self->m_2c) - self->m_44) / (f32)(s32)(self->m_20 - self->m_1c);
        self->m_38.x = d_.x;
        self->m_38.y = d_.y;
        self->m_38.z = d_.z;
    }
}
