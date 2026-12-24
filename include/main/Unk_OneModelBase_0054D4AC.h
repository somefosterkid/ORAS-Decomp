#ifndef INCLUDE_MAIN_UNK_ONEMODELBASE_0054D4AC_H
#define INCLUDE_MAIN_UNK_ONEMODELBASE_0054D4AC_H
// One-model draw visitor of sub_main_0054D4AC: per-mesh depth keys, skinned or plain.
#include "types.h"
#include "Unk_ModelDrawDepth_005789C8.h"

struct Unk_OneModelBase_0054D4AC {
    Unk_DrawOwner_005418D4 *m_0;
    Unk_DrawUpdate_005418D4 *m_4;
    Unk_DrawQueue_005418D4 *m_8;
    const Unk_DrawView_005418D4 *m_C;
    u8 m_10;                     // force flag of a model
    u8 m_11;                     // force flag of a particle model
    Unk_DrawFilter_005418D4 *m_14;
};
extern "C" void sub_main_00542700(const Unk_OneModelBase_0054D4AC &visitor, Unk_main_vtable_005DBC74 *model);
namespace Unk_ModelDrawNs_005418D4 {
using namespace nw::gfx;
__forceinline bool Sorted(Unk_main_vtable_005DBC74 *model, ResMeshData *mesh) { return GetLayer(model, mesh) == 1; }
__forceinline f32 SkinDepth(Unk_DrawMeshes_005418D4 &m, ResMeshData *mesh) {
    ResShapeData *shape = m.m_4->Shape(mesh->m_ShapeIndex);
    if (shape->m_PrimitiveSetsCount != 1) {
        return sub_main_002EACAC(shape->BoundingBox()->m_Center, m.m_0->m_8c, m.m_C);
    } else {
        s32 bone = *ResOffset<s32>(&shape->PrimitiveSet(0)->m_RelatedBonesOffset);
        Unk_MatrixOwner_g6t1190 *pose = static_cast<Unk_main_vtable_005DB66C *>(m.m_0)->m_220->vf7();
        return sub_main_002EACAC(shape->BoundingBox()->m_Center, pose->m_Matrices.m_Begin[bone], m.m_C);
    }
}
__forceinline f32 PlainDepth(Unk_DrawMeshes_005418D4 &m, ResMeshData *mesh) {
    return sub_main_002EACAC(m.m_4->Shape(mesh->m_ShapeIndex)->BoundingBox()->m_Center, m.m_0->m_8c, m.m_C);
}
template <bool kSortedOnly> struct Skin : public Unk_DrawMeshes_005418D4 {
    __forceinline void operator()(ResPtr<ResMeshData> &entry) {
        ResMeshData *mesh = entry.Get();
        if (sub_main_00313158(m_0, mesh)) {
            if (kSortedOnly) { const s8 &f = Sorted(m_0, mesh); f32 depth = f ? SkinDepth(*this, mesh) : 0.0f; { u8 layer = GetLayer(m_0, mesh); Unk_DrawKey_005418D4 key(mesh, m_0); sub_main_00541498(m_8, &key, layer, m_10, depth); } } else { f32 depth = sub_main_0056D414(this, mesh, m_C); { u8 layer = GetLayer(m_0, mesh); Unk_DrawKey_005418D4 key(mesh, m_0); sub_main_00541498(m_8, &key, layer, m_10, depth); } }
        }
    }
};
template <bool kSortedOnly> struct Plain : public Unk_DrawMeshes_005418D4 {
    __forceinline void operator()(ResPtr<ResMeshData> &entry) {
        ResMeshData *mesh = entry.Get();
        if (sub_main_00313158(m_0, mesh)) {
            if (kSortedOnly) { const s8 &f = Sorted(m_0, mesh); f32 depth = f ? PlainDepth(*this, mesh) : 0.0f; { u8 layer = GetLayer(m_0, mesh); Unk_DrawKey_005418D4 key(mesh, m_0); sub_main_00541498(m_8, &key, layer, m_10, depth); } } else { f32 depth = PlainDepth(*this, mesh); { u8 layer = GetLayer(m_0, mesh); Unk_DrawKey_005418D4 key(mesh, m_0); sub_main_00541498(m_8, &key, layer, m_10, depth); } }
        }
    }
};
template <bool kSortedOnly> struct One : public Unk_OneModelBase_0054D4AC {
    __forceinline One(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                                        const Unk_DrawView_005418D4 *view, u8 force, u8 particleForce, Unk_DrawFilter_005418D4 *filter) {
        m_0 = owner; m_4 = update; m_8 = queue; m_C = view; m_10 = force; m_11 = particleForce; m_14 = filter;
    }
    template <class M> __forceinline void Range(Unk_main_vtable_005DBC74 *model, u8 force) {
        M meshes;
        Unk_MeshRange_005418D4 range = sub_main_00313118(model);
        meshes.m_0 = model;
        meshes.m_4 = static_cast<ResModelData *>(model->m_8);
        meshes.m_8 = m_8;
        meshes.m_C = m_C;
        meshes.m_10 = force;
        for (ResPtr<ResMeshData> *it = range.m_Begin, *end = range.m_End; it != end; ++it) meshes(*it);
    }
    __forceinline void operator()(Unk_main_vtable_005DBC74 *model) {
        Unk_main_vtable_005DB66C *skinned = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(model);
        if (skinned) {
            skinned->m_220->m_18 = 0;
        }
        if (!m_14->vf0(model)) {
            return;
        }
        if (skinned) {
            if (!skinned->m_230) {
                sub_main_004B4248(m_0, skinned->m_220, m_4, m_C);
            }
            sub_main_00145214(model, m_C->m_148, nw::ut::CheckFlag<u32>(skinned->m_220->m_8->m_28, 1));
            Range<Skin<kSortedOnly> >(skinned, m_10 | static_cast<u8>(model->m_1f4));
        } else {
            sub_main_00145214(model, m_C->m_148, false);
            u8 particle;
            if (Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model)) { const u8 &a = m_11; particle = a; } else { const u8 &a = m_10; particle = a; }
            Range<Plain<kSortedOnly> >(model, static_cast<u8>(model->m_1f4) | particle);
        }
    }
};
}
#endif
