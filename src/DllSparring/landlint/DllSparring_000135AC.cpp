//! DllSparring:0x000135AC sub_DllSparring_000135AC
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019378.h"
#include "DllSparring/Unk_DllSparring_Frame.h"
#include "DllSparring/sub_DllSparring_000008D8.h"
#include "DllSparring/sub_DllSparring_000008E0.h"
#include "DllSparring/sub_DllSparring_000008E8.h"

extern "C" void sub_DllSparring_000135AC(Unk_DllSparring_vtable_00019378 *self, const Vec3 *pos, const Unk_DllSparring_Frame *frame, const Vec3 *value) {
    sub_DllSparring_000008D8(&self->m_c, pos);
    sub_DllSparring_000008E0(&self->m_c, frame->m_x, frame->m_y, frame->m_z);
    sub_DllSparring_000008E8(&self->m_c, value);
}
