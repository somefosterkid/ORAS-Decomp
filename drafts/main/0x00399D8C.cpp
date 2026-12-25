//@flags: fpreg
//! 0x00399D8C sub_main_00399D8C
#include "types.h"
#include "Unk_main_vtable_005E1318.h"
#include "main/Unk_ShaderBoolTable.h"

extern const s32 data_005A49D8[3];
extern const s32 data_005A49E4[3];

// Sets how a texture unit of a material gets its coordinates: in the material's uniforms, in the shader's bools and in
// the material state.
extern "C" void sub_main_00399D8C(Unk_main_vtable_005E1318 *self, u32 material, s32 unit, s32 mapping) {
    s32 mapping_self = mapping;
    {
        PicaCommandIterator it(self->m_28->m_materials[material].m_shader->m_commands);
        for (; it.IsValid(); ++it) {
            if (it.m_command.m_register == 0x2c0 && (it.m_command.m_param->m_U32 & 0xff) == 10 && it.m_command.m_extraParams != 0) {
                s32 unit_in = unit;
                s32 component = data_005A49D8[unit_in];
                switch (mapping) {
                case 1:
                    it.m_command.m_extraParams[component].m_F32 = 3.0f;
                    break;
                case 2:
                    it.m_command.m_extraParams[component].m_F32 = 4.0f;
                    break;
                case 0:
                    s32 unit_in_2 = unit;
                    it.m_command.m_extraParams[component].m_F32 = unit_in_2;
                    break;
                }
            }
        }
    }
    ModelMeshList &meshes = *self->m_28;
    for (u32 i = 0; meshes.m_meshNum > i; i++) {
        ModelMeshRes &mesh = meshes.m_meshes[i];
        if (mesh.m_materialIndex == material) {
            Unk_ShaderBoolMesh *parts = mesh.m_parts;
            u32 count = mesh.m_partNum;
            for (u32 j = 0; count > j; j++) {
                Unk_ShaderBoolMesh * parts_in = parts;
                PicaCommandIterator it(parts_in[j].m_commands);
                for (; it.IsValid(); ++it) {
                    if (it.m_command.m_register != 0x2b0) {
                        continue;
                    }
                    PicaWord *word = it.m_command.m_param;
                    s32 unit_in_3 = unit;
                    if (mapping_self == 0) {
                        word->m_U32 |= 1 << data_005A49E4[unit_in_3];
                    } else {
                        word->m_U32 &= ~(1 << data_005A49E4[unit_in_3]);
                    }
                }
            }
        }
    }
    ModelMaterialState &state = self->m_30[material];
    ModelTextureCoord coord = state.m_params.m_coords[unit];
    coord.m_mapping = mapping;
    coord.m_flags |= 1;
    state.m_params.SetCoord(unit, coord);
}
