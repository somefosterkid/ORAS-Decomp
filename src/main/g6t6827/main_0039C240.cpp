//! 0x0039C240 sub_main_0039C240
#include "types.h"
#include "Unk_main_vtable_005DE120.h"
extern "C" void sub_main_0039C240(Unk_main_vtable_005DE120 *self, f32 x, f32 y, f32 z) {
    Unk_SceneNodeResource *o = self->vf10();
    o->m_4c.matrix[0][3] = x;
    o->m_4c.matrix[1][3] = y;
    o->m_4c.matrix[2][3] = z;
    o->m_4c.flags_3c.bits |= 0x800;
    Unk_Obj3035F4 *q = &self->m_34;
    q->matrix[0][3] = x;
    q->matrix[1][3] = y;
    q->matrix[2][3] = z;
    q->flags_3c.bits |= 0x800;
}
