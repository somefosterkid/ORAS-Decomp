//@flags: fpreg
//! 0x002F75F4 sub_main_002F75F4
#include "nw_gfx_TransformNodeUpdate.h"

static __forceinline void Notify(Unk_NodeUpdateSignal *signal, Unk_TransformNodeView *const &node, Unk_UpdateSceneContext *const &sceneContext) {
    Unk_NodeUpdateSignal::Range slots = signal->m_Slots;
Unk_NodeUpdateSlot **it = signal->m_Slots.m_Begin;
    Unk_NodeUpdateSlot **end = slots.m_End;
    for (; it != end; ++it) {
        (*it)->Invoke(node, sceneContext);
    }
}

extern "C" void sub_main_002F75F4(Unk_UpdateSceneContext * sceneContext, Unk_TransformNodeView * node, Unk_WorldMatrixContext * context) {
    Unk_WorldMatrixContext *context_c = context;
    Unk_WorldMatrixContext * h1 = context_c;
    if (!nw::ut::CheckFlag<u32>(node->m_LocalTransform.m_Flags.bits, 1)) {
        node->m_Flags &= ~2;
    } else if (nw::ut::CheckFlag<u32>(node->m_Flags, 2)) {
        const nw::gfx::CalculatedTransform *parentWorld;
        const nw::gfx::CalculatedTransform *parentLocal;
        Unk_TransformNodeView * h2 = node;
        if (!h2->m_Parent) {
            parentWorld = Unk_GetIdentityTransform();
            parentLocal = Unk_GetIdentityTransform();
        } else {
            parentWorld = h2->m_Parent->GetWorldTransform();
            parentLocal = h2->m_Parent->GetLocalTransform();
        }
        nw::gfx::CalculatedTransform &world = h2->m_WorldTransform;
        nw::gfx::CalculatedTransform &local = h2->m_LocalTransform;
        Unk_TransformNodeView * h0 = h2;
        Mtx34 &matrix = h0->m_WorldMatrix;
        Vec3 scale;
        sub_main_004B6B2C(h1, &world, &scale, &local, parentWorld, parentLocal);
        const f32 eps = 1.00000011e-6f;
        if (Unk_ScaleAsS32(scale.x * scale.x + scale.y * scale.y + scale.z * scale.z) < 0x358637BE) {
            scale.x = scale.x < 0.0f ? -eps : eps;
            scale.y = scale.y < 0.0f ? -eps : eps;
            scale.z = scale.z < 0.0f ? -eps : eps;
        }
        world.m_Scale = scale;
        sub_main_00195CDC(&matrix, &world, &local.m_Scale);
        world.m_Flags.bits &= ~0x7e0;
        if (!nw::ut::CheckFlag<u32>(world.m_Flags.bits, 8)) {
            world.m_Flags.bits &= ~0x600;
            const Vec3 &s = world.m_Scale;
            if (s.x == s.y && s.x == s.z) {
                world.m_Flags.bits |= 0x400;
                if (Unk_ScaleAsS32(s.x) == 0x3f800000) {
                    world.m_Flags.bits |= 0x200;
                }
            }
        }
        h2->m_IsDirty = false;
    }
    node->UpdateMatrices();
    Unk_UpdateSceneContext * sceneContext_in = sceneContext;
    node->m_LocalTransform.m_Flags.bits &= ~0x800;
    Notify(node->m_PostUpdate, node, sceneContext_in);
}
