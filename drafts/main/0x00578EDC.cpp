//! 0x00578EDC sub_main_00578EDC
#include "Unk_ModelDrawShown_005421A4.h"
#include "Unk_ModelDrawDepth_005789C8.h"

using namespace nw::gfx;
using namespace Unk_ModelDrawNs_005418D4;

// the model-view matrix of a model (0x00145214 inlined)
static __forceinline void SetModelView(Unk_main_vtable_005DBC74 *model, bool normal, const Mtx34 *view) {
    if (normal) {
        Mtx34 worldMtx;
        Mtx34 *world = &worldMtx;
        sub_main_00195E6C(world, &model->m_World);
        sub_00195BF8(&model->m_1bc, view, world);
    } else if (nw::ut::IsFlagBitOn<u32>(model->m_f8, 0x200, 9)) {
        sub_001452B4(&model->m_1bc, view);
    } else {
        Mtx34 inverseMtx;
        Mtx34 *inverse = &inverseMtx;
        sub_00195D50(inverse, &model->m_World);
        Mtx34 transposedMtx;
        Mtx34 *transposed = &transposedMtx;
        sub_00195FB8(transposed, inverse);
        Mtx34 worldMtx;
        Mtx34 *world = &worldMtx;
        sub_00195BF8(world, transposed, inverse);
        sub_00195BF8(&model->m_1bc, view, world);
    }
}

// depth (0..1) of the model's origin in the view's clip space
static __forceinline f32 ModelDepth(const Unk_main_vtable_005DBC74 *model, const Unk_DrawView_005418D4 *view) {
    f32 x = model->m_8c[0][3];
    f32 y = model->m_8c[1][3];
    f32 z0 = model->m_8c[2][3];
    f32 x_in = x;
    Vec3Init pos(x_in, y, z0);
    sub_001452D4(&pos.x, &view->m_148[0][0], &pos.x);
    const f32 (*m)[4] = view->m_1a8;
    f32 zx = m[2][0] * pos.x + m[2][3];
    f32 wx = m[3][0] * pos.x + m[3][3];
    f32 z = m[2][1] * pos.y + m[2][2] * pos.z + zx;
    f32 w = m[3][1] * pos.y + m[3][2] * pos.z + wx;
    return ClampDepth_005418D4(-z / w);
}

static __forceinline void DrawModel(Unk_DrawModels_005418D4 &visitor, Unk_main_vtable_005DBC74 *model) {
    Unk_main_vtable_005DB66C *skinned = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(model);
    if (skinned) {
        skinned->m_220->m_18 = 0;
    }
    if (!(model->m_1f6 && nw::ut::CheckFlag<u32>(model->m_38, 1))) {
        return;
    }
    if (skinned) {
        if (!skinned->m_230) {
            sub_main_004B4248(visitor.m_0, skinned->m_220, visitor.m_4, visitor.m_C);
        }
        SetModelView(model, nw::ut::CheckFlag<u32>(skinned->m_220->m_8->m_28, 1), &visitor.m_C->m_View);
        u8 force = visitor.m_10.m_Force | static_cast<u8>(model->m_1f4);
        Unk_MeshRange_005418D4 range = Unk_RangeOf_005418D4<false>::Get(skinned);
        DrawDepthRange_005418D4<true>(range.m_Begin, range.m_End, Unk_DepthMeshes_005418D4(skinned, static_cast<ResModelData *>(skinned->m_8), visitor.m_8, visitor.m_C, ModelDepth(skinned, visitor.m_C), Unk_MakeDrawForce_005418D4(force)));
    } else {
        SetModelView(model, false, &visitor.m_C->m_View);
        const u8 &particle = Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model) ? visitor.m_10.m_ParticleForce : visitor.m_10.m_Force;
        u8 force = static_cast<u8>(model->m_1f4) | particle;
        Unk_MeshRange_005418D4 range = Unk_RangeOf_005418D4<false>::Get(model);
        u8 force_in = force;
        DrawDepthRange_005418D4<false>(range.m_Begin, range.m_End, Unk_DepthMeshes_005418D4(model, static_cast<ResModelData *>(model->m_8), visitor.m_8, visitor.m_C, ModelDepth(model, visitor.m_C), Unk_MakeDrawForce_005418D4(force_in)));
    }
}

extern "C" Unk_DrawModels_005418D4 sub_main_00578EDC(Unk_main_vtable_005DBC74 **begin, Unk_main_vtable_005DBC74 **end,
                                                      Unk_DrawModels_005418D4 visitor) {
    for (; begin != end; ++begin) {
        DrawModel(visitor, *begin);
    }
    return visitor;
}
