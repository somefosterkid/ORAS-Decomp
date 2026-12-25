//! 0x0039C2A0 sub_main_0039C2A0
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DE120.h"

extern "C" void sub_main_0039C2A0(Unk_main_vtable_005DE120 *self, f32 x0, f32 x1, f32 x2, f32 y0, f32 y1, f32 y2, f32 z0, f32 z1, f32 z2)
{
    Unk_SceneNodeResource *node = self->vf10();
    Unk_Obj3035F4 *own = &self->m_34;
    node->m_4c.matrix[0][0] = x0;
    node->m_4c.matrix[0][1] = x1;
    node->m_4c.matrix[0][2] = x2;
    node->m_4c.matrix[1][0] = y0;
    node->m_4c.matrix[1][1] = y1;
    node->m_4c.matrix[1][2] = y2;
    node->m_4c.matrix[2][0] = z0;
    node->m_4c.matrix[2][1] = z1;
    node->m_4c.matrix[2][2] = z2;
    node->m_4c.flags_3c.bits |= 0x800;
    own->matrix[0][0] = x0;
    own->matrix[0][1] = x1;
    own->matrix[0][2] = x2;
    own->matrix[1][0] = y0;
    own->matrix[1][1] = y1;
    own->matrix[1][2] = y2;
    own->matrix[2][0] = z0;
    own->matrix[2][1] = z1;
    own->matrix[2][2] = z2;
    own->flags_3c.bits |= 0x800;
}
