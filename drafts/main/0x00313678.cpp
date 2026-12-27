//@flags: fpreg
//! 0x00313678 sub_main_00313678
#include "types.h"
// typed rebuild from the game listing: Model copies its resource meshes into its own buffer (offsets rebased
// onto the copies) and builds the per-mesh visibility array.
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_ResPtr.h"

extern "C" int sub_00145334(void *dst, const void *src, u32 size);

extern "C" nw::gfx::Result sub_main_00313678(nw::gfx::Model *model, nw::os::IAllocator *allocator) {
    nw::gfx::Model * model_l = model;
    nw::gfx::Result result;
    nw::gfx::ResModelData *res = model_l->m_Res;
    s32 count = res->m_MeshesCount;
    s32 h2 = count;
    if (count != 0) {
        u8 val = 4;
        nw::gfx::ResPtr<nw::gfx::ResMeshData> *table = static_cast<nw::gfx::ResPtr<nw::gfx::ResMeshData> *>( allocator->Alloc(sizeof(nw::gfx::ResPtr<nw::gfx::ResMeshData>) * h2, val));
        if (table != 0) {
            for (s32 i = 0; i < count; i++) {
                table[i].m_Offset = 0;
            }
        }
        s32 h1 = count;
        s32 count_in = h1;
        nw::os::IAllocator * allocator_in = allocator;
        nw::gfx::MeshBuffer *meshes = static_cast<nw::gfx::MeshBuffer *>(allocator_in->Alloc(sizeof(nw::gfx::MeshBuffer) * count_in, 0));
        if (table == 0 || meshes == 0) {
            if (table != 0) {
                allocator->Free(table);
            }
            if (meshes != 0) {
                allocator->Free(meshes);
            }
            result.SetFailure();
        }
        if (result.IsFailure()) {
            return result;
        }
        for (s32 i = 0; i < count; i++) {
            nw::gfx::Model * model_in_2 = model_l;
            nw::gfx::ResMeshData *mesh = &meshes[i].m_Data;
            {
                nw::gfx::Model * h0 = model_in_2;
                nw::gfx::Model * model_in = h0;
                sub_00145334(mesh, nw::gfx::ResOffsetRef<nw::gfx::ResPtr<nw::gfx::ResMeshData> >(&res->m_MeshesOffset).m_Data[i].Ptr(), sizeof(nw::gfx::ResMeshData));
                nw::gfx::SetResOffset(&mesh->m_OwnerModelOffset, model_in->m_Res);
            }
            mesh->m_10 = 0;
            mesh->m_14 = 0;
            nw::gfx::SetResOffset(&mesh->m_ShapeOffset, nw::gfx::ResOffset<nw::gfx::ResShapeData>(&res->Mesh(i)->m_ShapeOffset));
            nw::gfx::SetResOffset(&mesh->m_70Offset, nw::gfx::ResOffset<nw::gfx::ResMesh70Data>(&res->Mesh(i)->m_70Offset));
            table[i].Set(mesh);
        }
        model_l->m_MeshesEnd = table + count;
        model_l->m_MeshesBegin = table;
        model_l->m_1F5 = res->m_D4 != 0;
        s32 count_in_2 = count;
        bool *visibility = static_cast<bool *>(allocator->Alloc(sizeof(bool) * count_in_2, 4));
        if (visibility == 0) {
            result.SetFailure();
        }
        s32 count_in_3 = count;
        if (result.IsFailure()) {
            return result;
        }
        model_l->m_MeshVisibility.Reset(visibility, count_in_3, allocator);
        for (s32 i = 0; i < count_in_3; i++) {
            model_l->m_MeshVisibility.PushBackFast(model_l->m_MeshesBegin[i].Get()->m_IsVisible != 0);
        }
    }
    return result;
}
