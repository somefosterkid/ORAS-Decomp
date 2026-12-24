// The draw pass 0x005421A4: the variant of 0x005418D4 whose unsorted loop tests the model's own flags; names are ours.
#ifndef INCLUDE_UNK_MODELDRAWSHOWN_005421A4_H
#define INCLUDE_UNK_MODELDRAWSHOWN_005421A4_H

#include "Unk_ModelDraw_005418D4.h"
#include "nw_ut_Flag_g6t897.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_00195BF8.h"
#include "proto/sub_00195D50.h"
#include "proto/sub_00195FB8.h"

extern "C" {
void sub_main_00195E6C(Mtx34 *out, const Mtx34 *m);
Unk_DrawModels_005418D4 sub_main_00578430(Unk_main_vtable_005DBC74 **begin, Unk_main_vtable_005DBC74 **end,
                                           Unk_DrawModels_005418D4 visitor);
Unk_DrawModels_005418D4 sub_main_00578EDC(Unk_main_vtable_005DBC74 **begin, Unk_main_vtable_005DBC74 **end,
                                           Unk_DrawModels_005418D4 visitor);
}

namespace Unk_ModelDrawNs_005418D4 {
using namespace nw::gfx;

// the inlined copy of 0x00145214: the model-view matrix of a model
__forceinline void SetModelViewMtx_005421A4(Unk_main_vtable_005DBC74 *model, bool normal, const Mtx34 *view) {
    if (normal) {
        Mtx34 world;
        sub_main_00195E6C(&world, &model->m_World);
        sub_00195BF8(&model->m_1bc, view, &world);
    } else if (nw::ut::IsFlagBitOn<u32>(model->m_f8, 0x200, 9)) {
        sub_001452B4(&model->m_1bc, view);
    } else {
        Mtx34 inverse;
        sub_00195D50(&inverse, &model->m_World);
        Mtx34 transposed;
        sub_00195FB8(&transposed, &inverse);
        Mtx34 world;
        sub_00195BF8(&world, &transposed, &inverse);
        sub_00195BF8(&model->m_1bc, view, &world);
    }
}

// std::for_each as the library writes it: the visitor goes in and comes back by value
template <class It, class Visitor> __forceinline Visitor ForEach_005421A4(It first, It last, Visitor visitor) {
    for (; first != last; ++first) {
        visitor(*first);
    }
    return visitor;
}

// the per-model visitor of 0x005421A4: draws the models whose own flags ask for it, without the filter
struct Unk_ShownModels_005421A4 : public Unk_DrawModels_005418D4 {
    Unk_ShownModels_005421A4(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                             const Unk_DrawView_005418D4 *view, Unk_DrawOpts_005418D4 opts, Unk_DrawFilter_005418D4 *filter)
        : Unk_DrawModels_005418D4(owner, update, queue, view, opts, filter) {}
    __forceinline void operator()(Unk_main_vtable_005DBC74 *model) {
        Unk_main_vtable_005DB66C *skinned = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(model);
        if (skinned) {
            skinned->m_220->m_18 = 0;
        }
        if (!(model->m_1f6 && nw::ut::CheckFlag<u32>(model->m_38, 1))) {
            return;
        }
        if (skinned) {
            if (!skinned->m_230) {
                sub_main_004B4248(m_0, skinned->m_220, m_4, m_C);
            }
            SetModelViewMtx_005421A4(model, nw::ut::CheckFlag<u32>(skinned->m_220->m_8->m_28, 1), &m_C->m_View);
            Unk_SkinnedMesh_005418D4<false> meshes;
            meshes.m_0 = skinned;
            meshes.m_4 = static_cast<ResModelData *>(skinned->m_8);
            meshes.m_8 = m_8;
            meshes.m_C = m_C;
            meshes.m_10 = m_10.m_0 | static_cast<u8>(model->m_1f4);
            ResPtr<ResMeshData> *begin;
            ResPtr<ResMeshData> *end;
            GetMeshes(skinned, meshes.m_4, begin, end);
            for (; begin != end; ++begin) {
                meshes(*begin);
            }
        } else {
            SetModelViewMtx_005421A4(model, false, &m_C->m_View);
            u8 modelForce = Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model) ? m_10.m_1 : m_10.m_0;
            Unk_PlainMesh_005418D4<false> meshes;
            meshes.m_0 = model;
            meshes.m_4 = static_cast<ResModelData *>(model->m_8);
            meshes.m_8 = m_8;
            meshes.m_C = m_C;
            meshes.m_10 = modelForce | static_cast<u8>(model->m_1f4);
            ResPtr<ResMeshData> *begin;
            ResPtr<ResMeshData> *end;
            GetMeshes(model, meshes.m_4, begin, end);
            for (; begin != end; ++begin) {
                meshes(*begin);
            }
        }
    }
};

}  // namespace Unk_ModelDrawNs_005418D4

#endif
