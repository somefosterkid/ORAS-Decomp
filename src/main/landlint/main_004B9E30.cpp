//! 0x004B9E30 sub_main_004B9E30
#include "types.h"
#include "proto/sub_001452B4.h"
#include "nw_gfx_TransformNodeUpdate.h"
// the parent's transform, or the identity transform for a node without a parent
extern "C" const nw::gfx::CalculatedTransform *sub_main_004B9E30(Unk_TransformNodeView *self)
{
    if (self->m_Parent != 0)
        return self->m_Parent->GetWorldTransform();
    return Unk_GetIdentityTransform();
}
