//! 0x004B9DA0 sub_main_004B9DA0
#include "types.h"
#include "proto/sub_001452B4.h"
#include "nw_gfx_TransformNodeUpdate.h"
// the parent's transform, or the identity transform for a node without a parent
extern "C" const nw::gfx::CalculatedTransform *sub_main_004B9DA0(Unk_TransformNodeView *self)
{
    if (self->m_Parent != 0)
        return self->m_Parent->GetLocalTransform();
    return Unk_GetIdentityTransform();
}
