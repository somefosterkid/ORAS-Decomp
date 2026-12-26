//@flags: fpreg
//! 0x00312298 sub_main_00312298
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"
#include "main/Unk_TypedObject_00312598.h"

extern "C" s32 sub_main_00312598(Unk_TypedObjectRef *self, void *ctx);
extern "C" u32 sub_main_0030DBB8(nw::gfx::ResRef<nw::gfx::ResMaterialData> *material, void *ctx, void *option);
extern "C" void sub_main_00311BD8(nw::gfx::ResRef<nw::gfx::ResMeshData> *mesh, nw::gfx::ResModelData *model, void *ctx, void *option);

inline u32 MeshFlags(const nw::gfx::ResRef<nw::gfx::ResMeshData> &mesh) { return mesh.m_Data->m_Flags; }

//! 0x00312298 sub_main_00312298
extern "C" u32 sub_main_00312298(nw::gfx::ResRef<nw::gfx::ResModelData> *self, void *ctx, void *option)
{
    void* ctx2 = ctx;  // needed for the match
    void *ctx3 = ctx2;  // needed for the match
    u32 result = 0;
    {  // needed for the match
        void * option2 = option;  // needed for the match
        void *const opt = option2;  // needed for the match
        for (s32 i = 0, n = self->m_Data->m_ShapesCount; i < n; i++) {
            if ((self->m_Data->ShapeRef(i).m_Data->m_Flags & 1) == 0) {
                nw::gfx::ResRef<nw::gfx::ResShapeData> shape = self->m_Data->ShapeRef(i);
                result |= sub_main_00312598(reinterpret_cast<Unk_TypedObjectRef *>(&shape), ctx3);
            }
        }
        s32* p_MaterialsCount40 = &self->m_Data->m_MaterialsCount;  // needed for the match
        for (s32 i = 0, n = (*p_MaterialsCount40); i < n; i++) {
            if (!nw::ut::IsFlagBitOn<u32>(nw::gfx::ResDicValue<nw::gfx::ResShapeData>(self->m_Data->MaterialsDic(), i)->m_Flags, 0x40U, 6U)) {
                nw::gfx::ResRef<nw::gfx::ResMaterialData> material( nw::gfx::ResDicValue<nw::gfx::ResMaterialData>(self->m_Data->MaterialsDic(), i));
                result |= sub_main_0030DBB8(&material, ctx3, opt);
            }
        }
        if ((result & 2) == 0) {
            for (s32 i = 0, n = self->m_Data->m_MeshesCount; i < n; i++) {
                nw::gfx::ResRef<nw::gfx::ResMeshData> mesh = self->m_Data->MeshRef(i);
                if (!nw::ut::IsFlagBitOn<u32>(MeshFlags(mesh), 8U, 3U)) {
                    
                    nw::gfx::ResModelData * model2 ;
                    
                    model2 = self->m_Data;
                    sub_main_00311BD8((&mesh), model2, ctx3, opt);
                }
            }
        }
    }
    return result;
}
