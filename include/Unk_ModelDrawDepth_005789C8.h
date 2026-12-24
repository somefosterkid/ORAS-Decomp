// The draw pass of 0x005418D4 that sorts the meshes of a layer by the depth of their model
// (0x005789C8 and 0x00542700); names are ours.
#ifndef INCLUDE_UNK_MODELDRAWDEPTH_005789C8_H
#define INCLUDE_UNK_MODELDRAWDEPTH_005789C8_H

#include "Unk_ModelDraw_005418D4.h"
#include "proto/sub_001452D4.h"
#include "Vec3.h"

struct Unk_DrawForce_005418D4 {
    u32 m_0 : 8;
};
__forceinline Unk_DrawForce_005418D4 Unk_MakeDrawForce_005418D4(u8 force) {
    Unk_DrawForce_005418D4 result;
    result.m_0 = force;
    return result;
}
// the variant that sorts the meshes of a layer by the depth of their model
struct Unk_DepthMeshes_005418D4 {
    Unk_main_vtable_005DBC74 *m_0;
    nw::gfx::ResModelData *m_4;
    Unk_DrawQueue_005418D4 *m_8;
    const Unk_DrawView_005418D4 *m_C;
    f32 m_10;                    // depth of the model
    Unk_DrawForce_005418D4 m_14;
    Unk_DepthMeshes_005418D4(Unk_main_vtable_005DBC74 *model, nw::gfx::ResModelData *res, Unk_DrawQueue_005418D4 *queue,
                             const Unk_DrawView_005418D4 *view, f32 depth, u8 force) {
        m_0 = model;
        m_4 = res;
        m_8 = queue;
        m_C = view;
        m_10 = depth;
        m_14 = Unk_MakeDrawForce_005418D4(force);
    }
    Unk_DepthMeshes_005418D4(Unk_main_vtable_005DBC74 *model, nw::gfx::ResModelData *res, Unk_DrawQueue_005418D4 *queue,
                             const Unk_DrawView_005418D4 *view, f32 depth, Unk_DrawForce_005418D4 force) {
        m_0 = model;
        m_4 = res;
        m_8 = queue;
        m_C = view;
        m_10 = depth;
        m_14 = force;
    }
};

extern "C" {
Unk_MeshRange_005418D4 sub_main_00313118(Unk_main_vtable_005DBC74 *model);
}

namespace Unk_ModelDrawNs_005418D4 {
using namespace nw::gfx;

inline u32 FloatBits_005418D4(f32 x) { return *reinterpret_cast<const u32 *>(&x); }

__forceinline f32 ClampDepth_005418D4(f32 depth) {
    if (static_cast<s32>(FloatBits_005418D4(depth)) > 0x3f800000) {
        return 1.0f;
    }
    return depth < 0.0f ? 0.0f : depth;
}

// depth (0..1) of the model's origin in the view's clip space
__forceinline f32 ModelDepth_005418D4(Unk_main_vtable_005DBC74 *model, const Unk_DrawView_005418D4 *view) {
    Vec3Init pos(model->m_8c[0][3], model->m_8c[1][3], model->m_8c[2][3]);
    sub_001452D4(&pos.x, &view->m_148[0][0], &pos.x);
    const f32 (*m)[4] = view->m_1a8;
    f32 zx = m[2][0] * pos.x + m[2][3];
    f32 wx = m[3][0] * pos.x + m[3][3];
    f32 z = m[2][1] * pos.y + m[2][2] * pos.z + zx;
    f32 w = m[3][1] * pos.y + m[3][2] * pos.z + wx;
    return ClampDepth_005418D4(-z / w);
}

__forceinline void GetModelMeshes_005789C8(Unk_main_vtable_005DBC74 *model, ResPtr<ResMeshData> *&begin, ResPtr<ResMeshData> *&end) {
    begin = static_cast<ResPtr<ResMeshData> *>(model->m_170);
    end = model->m_MeshesEnd;
    if (begin == end) {
        ResModelData *res = static_cast<ResModelData *>(model->m_8);
        begin = ResOffset<ResPtr<ResMeshData> >(&res->m_MeshesOffset);
        end = begin + res->m_MeshesCount;
    }
}
template <bool kCall> struct Unk_RangeOf_005418D4 {
    static __forceinline Unk_MeshRange_005418D4 Get(Unk_main_vtable_005DBC74 *model) {
        Unk_MeshRange_005418D4 range;
        GetModelMeshes_005789C8(model, range.m_Begin, range.m_End);
        return range;
    }
};
template <> struct Unk_RangeOf_005418D4<true> {
    static __forceinline Unk_MeshRange_005418D4 Get(Unk_main_vtable_005DBC74 *model) {
        return sub_main_00313118(model);
    }
};

template <bool kSkinned> __forceinline void DrawDepthMesh_005418D4(Unk_DepthMeshes_005418D4 &meshes, ResPtr<ResMeshData> &entry) {
    ResMeshData *mesh = entry.Get();
    if (sub_main_00313158(meshes.m_0, mesh)) {
        u8 layer = GetLayer(meshes.m_0, mesh);
        f32 depth = !layer ?
            (kSkinned ? sub_main_0056D414(reinterpret_cast<Unk_DrawMeshes_005418D4 *>(&meshes), mesh, meshes.m_C) :
             sub_main_002EACAC(meshes.m_4->Shape(mesh->m_ShapeIndex)->BoundingBox()->m_Center, meshes.m_0->m_8c, meshes.m_C)) :
            meshes.m_10;
        Unk_DrawKey_005418D4 key(mesh, meshes.m_0);
        sub_main_00541498(meshes.m_8, &key, layer, meshes.m_14.m_0, depth);
    }
}

template <bool kSkinned> __forceinline void DrawDepthRange_005418D4(ResPtr<ResMeshData> *it, ResPtr<ResMeshData> *end, Unk_DepthMeshes_005418D4 meshes) {
    for (; it != end; ++it) {
        DrawDepthMesh_005418D4<kSkinned>(meshes, *it);
    }
}
template <bool kRangeCall, class Visitor> __forceinline void DrawDepthModel_005418D4(Visitor &visitor, Unk_main_vtable_005DBC74 *model) {
    Unk_main_vtable_005DB66C *skinned = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(model);
    if (skinned) {
        skinned->m_220->m_18 = 0;
    }
    if (!visitor.m_14->vf0(model)) {
        return;
    }
    if (skinned) {
        if (!skinned->m_230) {
            sub_main_004B4248(visitor.m_0, skinned->m_220, visitor.m_4, visitor.m_C);
        }
        sub_main_00145214(model, visitor.m_C->m_148, nw::ut::CheckFlag<u32>(skinned->m_220->m_8->m_28, 1));
        u8 force = visitor.m_10.m_0 | static_cast<u8>(model->m_1f4);
        Unk_MeshRange_005418D4 range = Unk_RangeOf_005418D4<kRangeCall>::Get(skinned);
        DrawDepthRange_005418D4<true>(range.m_Begin, range.m_End, Unk_DepthMeshes_005418D4(skinned, static_cast<ResModelData *>(skinned->m_8), visitor.m_8, visitor.m_C, ModelDepth_005418D4(skinned, visitor.m_C), force));
    } else {
        sub_main_00145214(model, visitor.m_C->m_148, false);
        u8 particle = Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model) ? visitor.m_10.m_1 : visitor.m_10.m_0;
        u8 force = static_cast<u8>(model->m_1f4) | particle;
        Unk_MeshRange_005418D4 range = Unk_RangeOf_005418D4<kRangeCall>::Get(model);
        DrawDepthRange_005418D4<false>(range.m_Begin, range.m_End, Unk_DepthMeshes_005418D4(model, static_cast<ResModelData *>(model->m_8), visitor.m_8, visitor.m_C, ModelDepth_005418D4(model, visitor.m_C), force));
    }
}

}  // namespace Unk_ModelDrawNs_005418D4
#endif
