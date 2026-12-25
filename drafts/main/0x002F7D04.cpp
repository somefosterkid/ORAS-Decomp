//@flags: fpreg
//! 0x002F7D04 _ZN2nw3gfx13TransformNodeC1EPNS_2os10IAllocatorEPNS0_20ResTransformNodeDataERKNS0_16SceneNodeOptionsE
#include "types.h"
#include "main/Unk_TransformNodeCtor.h"

namespace nw { namespace gfx {

TransformNode::TransformNode(os::IAllocator *allocator, ResTransformNodeData *res, const SceneNodeOptions &description)
    : SceneNode(allocator, res, description), m_IsInverseValid(false), m_PostUpdate(0), m_IsUpdateEnabled(true),
      m_TransformDescription(description) {
    if (res != 0) {
        m_LocalTransform.Set(res->m_Transform);
        m_WorldMatrix = res->m_WorldMatrix;
    } else {
        sub_main_001452B4(&m_WorldMatrix, sub_main_0017A428());
    }
}

} }
