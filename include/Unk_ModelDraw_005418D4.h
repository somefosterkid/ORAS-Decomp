// The records 0x005418D4 (and its callees) use to put a model's meshes into a draw queue; names are ours.
#ifndef INCLUDE_UNK_MODELDRAW_005418D4_H
#define INCLUDE_UNK_MODELDRAW_005418D4_H

#include "types.h"
#include "Unk_main_vtable_005DB66C.h"
#include "Unk_main_vtable_005DB604.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_ut_Flag_g6t897.h"

struct Unk_DrawOwner_005418D4;   // the object in r0, handed to 0x004B4248
struct Unk_DrawUpdate_005418D4;  // the object in r1, handed to 0x004B4248
struct Unk_DrawQueue_005418D4;   // the queue 0x00541498 appends to

struct Unk_DrawView_005418D4 {
    u8 unk_000[0x148];
    union {
        f32 m_148[3][4];         // +0x148, the view matrix
        Mtx34 m_View;            // +0x148, the same matrix as the matrix library takes it
    };
    u8 unk_178[0x30];
    f32 m_1a8[4][4];             // +0x1a8, the projection matrix
};

struct Unk_DrawModelRange_005418D4 {
    Unk_main_vtable_005DBC74 **m_0;    // begin
    Unk_main_vtable_005DBC74 **m_4;    // end
};
struct Unk_DrawModelList_005418D4 {
    u8 unk_00[0x2c];
    Unk_DrawModelRange_005418D4 m_2c;  // +0x2c
};

struct Unk_DrawFilter_005418D4 {
    virtual bool vf0(Unk_main_vtable_005DBC74 *model);
};

struct Unk_DrawOpts_005418D4 {
    union {
        struct {
            u32 m_0 : 8;   // force flag of a model
            u32 m_1 : 8;   // force flag of a particle model
        };
        struct {
            u8 m_Force;          // the same two flags as bytes: 0x00578430, 0x005421A4 and 0x00578EDC read them with
            u8 m_ParticleForce;  // ldrb (+0x10, +0x11 of the visitor)
        };
    };
};

__forceinline Unk_DrawOpts_005418D4 Unk_MakeDrawOpts_005418D4(u8 force, u8 particleForce) {
    Unk_DrawOpts_005418D4 opts;
    opts.m_0 = force;
    opts.m_1 = particleForce;
    return opts;
}

struct Unk_DrawKey_005418D4 {
    u32 m_0;
    u32 m_4;
    nw::gfx::ResMeshData *m_8;
    Unk_main_vtable_005DBC74 *m_C;
    Unk_DrawKey_005418D4(nw::gfx::ResMeshData *mesh, Unk_main_vtable_005DBC74 *model) : m_0(0), m_4(0), m_8(mesh), m_C(model) {}
};

// the per-mesh visitor of one model (0x0056D414 takes it by address)
struct Unk_DrawMeshes_005418D4 {
    Unk_main_vtable_005DBC74 *m_0;
    nw::gfx::ResModelData *m_4;
    Unk_DrawQueue_005418D4 *m_8;
    const Unk_DrawView_005418D4 *m_C;
    u32 m_10 : 8;
};

// the per-model visitor (0x005789C8 is the std::for_each that takes and returns it by value)
struct Unk_DrawModels_005418D4 {
    Unk_DrawOwner_005418D4 *m_0;
    Unk_DrawUpdate_005418D4 *m_4;
    Unk_DrawQueue_005418D4 *m_8;
    const Unk_DrawView_005418D4 *m_C;
    Unk_DrawOpts_005418D4 m_10;
    Unk_DrawFilter_005418D4 *m_14;
    Unk_DrawModels_005418D4() {}
    Unk_DrawModels_005418D4(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                            const Unk_DrawView_005418D4 *view, Unk_DrawOpts_005418D4 opts, Unk_DrawFilter_005418D4 *filter)
        : m_0(owner), m_4(update), m_8(queue), m_C(view), m_10(opts), m_14(filter) {}
};

extern "C" {
void sub_main_00145214(Unk_main_vtable_005DBC74 *model, const f32 (*view)[4], bool a3);
f32 sub_main_002EACAC(const f32 *center, const f32 (*mtx)[4], const Unk_DrawView_005418D4 *view);
bool sub_main_00313158(Unk_main_vtable_005DBC74 *model, nw::gfx::ResMeshData *mesh);
void sub_main_004B4248(Unk_DrawOwner_005418D4 *owner, Unk_main_vtable_005DB66C_Poly *skeleton,
                       Unk_DrawUpdate_005418D4 *update, const Unk_DrawView_005418D4 *view);
void sub_main_00541498(Unk_DrawQueue_005418D4 *queue, const Unk_DrawKey_005418D4 *key, u8 layer, u8 force, f32 depth);
f32 sub_main_0056D414(Unk_DrawMeshes_005418D4 *meshes, nw::gfx::ResMeshData *mesh, const Unk_DrawView_005418D4 *view);
Unk_DrawModels_005418D4 sub_main_005789C8(Unk_main_vtable_005DBC74 **begin, Unk_main_vtable_005DBC74 **end,
                                           Unk_DrawModels_005418D4 visitor);
}

struct Unk_MeshRange_005418D4 {
    nw::gfx::ResPtr<nw::gfx::ResMeshData> *m_Begin;
    nw::gfx::ResPtr<nw::gfx::ResMeshData> *m_End;
};

namespace Unk_ModelDrawNs_005418D4 {
using namespace nw::gfx;

__forceinline Unk_MeshRange_005418D4 GetMeshes(Unk_main_vtable_005DBC74 *model, ResModelData *res) {
    Unk_MeshRange_005418D4 r;
    r.m_Begin = static_cast<ResPtr<ResMeshData> *>(model->m_170);
    r.m_End = model->m_MeshesEnd;
    if (r.m_Begin == r.m_End) {
        r.m_Begin = ResOffset<ResPtr<ResMeshData> >(&res->m_MeshesOffset);
        r.m_End = r.m_Begin + res->m_MeshesCount;
    }
    return r;
}

__forceinline void GetMeshes(Unk_main_vtable_005DBC74 *model, ResModelData *res, ResPtr<ResMeshData> *&begin, ResPtr<ResMeshData> *&end) {
    begin = static_cast<ResPtr<ResMeshData> *>(model->m_170);
    end = model->m_MeshesEnd;
    if (begin == end) {
        begin = ResOffset<ResPtr<ResMeshData> >(&res->m_MeshesOffset);
        end = begin + res->m_MeshesCount;
    }
}

__forceinline u8 GetLayer(Unk_main_vtable_005DBC74 *model, ResMeshData *mesh) {
    return static_cast<u8>(model->m_164[mesh->m_MaterialIndex]->m_2c->m_20);
}

__forceinline s8 IsSorted(Unk_main_vtable_005DBC74 *model, ResMeshData *mesh) {
    return GetLayer(model, mesh) == 1;
}

template <class T> __forceinline bool Unk_IsExactly_005418D4(Unk_main_vtable_005DBC74 *object) {
    Unk_main_vtable_005DBC74 *model = object;
    return model && model->GetRuntimeTypeInfo() == T::GetTypeInfo();
}

template <bool kSortedOnly> struct Unk_SkinnedMesh_005418D4 : public Unk_DrawMeshes_005418D4 {
    Unk_SkinnedMesh_005418D4() {}
    __forceinline Unk_SkinnedMesh_005418D4(Unk_main_vtable_005DBC74 *model, ResModelData *res, Unk_DrawQueue_005418D4 *queue, const Unk_DrawView_005418D4 *view, u8 force) {
        m_0 = model;
        m_4 = res;
        m_8 = queue;
        m_C = view;
        m_10 = force;
    }
    __forceinline void operator()(ResPtr<ResMeshData> &entry) {
        ResMeshData *mesh = entry.Get();
        if (sub_main_00313158(m_0, mesh)) {
            f32 depth;
            if (kSortedOnly) {
                depth = 0.0f;
                if (IsSorted(m_0, mesh)) {
                    ResShapeData *shape = m_4->Shape(mesh->m_ShapeIndex);
                    if (shape->m_PrimitiveSetsCount == 1) {
                        s32 bone = *ResOffset<s32>(&shape->PrimitiveSet(0)->m_RelatedBonesOffset);
                        Unk_MatrixOwner_g6t1190 *pose = static_cast<Unk_main_vtable_005DB66C *>(m_0)->m_220->vf7();
                        depth = sub_main_002EACAC(shape->BoundingBox()->m_Center, pose->m_Matrices.m_Begin[bone], m_C);
                    } else {
                        depth = sub_main_002EACAC(shape->BoundingBox()->m_Center, m_0->m_8c, m_C);
                    }
                }
            } else {
                depth = sub_main_0056D414(this, mesh, m_C);
            }
            Unk_DrawKey_005418D4 key(mesh, m_0);
            sub_main_00541498(m_8, &key, GetLayer(m_0, mesh), m_10, depth);
        }
    }
};

template <bool kSortedOnly> struct Unk_PlainMesh_005418D4 : public Unk_DrawMeshes_005418D4 {
    Unk_PlainMesh_005418D4() {}
    __forceinline Unk_PlainMesh_005418D4(Unk_main_vtable_005DBC74 *model, ResModelData *res, Unk_DrawQueue_005418D4 *queue, const Unk_DrawView_005418D4 *view, u8 force) {
        m_0 = model;
        m_4 = res;
        m_8 = queue;
        m_C = view;
        m_10 = force;
    }
    __forceinline void operator()(ResPtr<ResMeshData> &entry) {
        ResMeshData *mesh = entry.Get();
        if (sub_main_00313158(m_0, mesh)) {
            f32 depth = (!kSortedOnly || IsSorted(m_0, mesh)) ?
                sub_main_002EACAC(m_4->Shape(mesh->m_ShapeIndex)->BoundingBox()->m_Center, m_0->m_8c, m_C) : 0.0f;
            Unk_DrawKey_005418D4 key(mesh, m_0);
            sub_main_00541498(m_8, &key, GetLayer(m_0, mesh), m_10, depth);
        }
    }
};


template <class F> __forceinline void Unk_Each_005418D4(ResPtr<ResMeshData> *begin, ResPtr<ResMeshData> *end, F meshes) {
    for (ResPtr<ResMeshData> *last = end; begin != last; ++begin) {
        meshes(*begin);
    }
}

template <bool kSortedOnly> struct Unk_Models_005418D4 : public Unk_DrawModels_005418D4 {
    Unk_Models_005418D4(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                        const Unk_DrawView_005418D4 *view, Unk_DrawOpts_005418D4 opts, Unk_DrawFilter_005418D4 *filter)
        : Unk_DrawModels_005418D4(owner, update, queue, view, opts, filter) {}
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
            Unk_MeshRange_005418D4 r = GetMeshes(skinned, static_cast<ResModelData *>(skinned->m_8));
            Unk_Each_005418D4(r.m_Begin, r.m_End, Unk_SkinnedMesh_005418D4<kSortedOnly>(skinned, static_cast<ResModelData *>(skinned->m_8), m_8, m_C, m_10.m_0 | static_cast<u8>(model->m_1f4)));
        } else {
            sub_main_00145214(model, m_C->m_148, false);
            u8 force = Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model) ? m_10.m_1 : m_10.m_0;
            Unk_MeshRange_005418D4 r = GetMeshes(model, static_cast<ResModelData *>(model->m_8));
            Unk_Each_005418D4(r.m_Begin, r.m_End, Unk_PlainMesh_005418D4<kSortedOnly>(model, static_cast<ResModelData *>(model->m_8), m_8, m_C, force | static_cast<u8>(model->m_1f4)));
        }
    }
};


template <class F> __forceinline F Unk_ForEachModel_005418D4(Unk_main_vtable_005DBC74 **it, Unk_main_vtable_005DBC74 **end, F f) {
    for (; it != end; ++it) {
        f(*it);
    }
    return f;
}
}  // namespace Unk_ModelDrawNs_005418D4
#endif
