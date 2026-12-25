//! 0x00317850 sub_main_00317850
#include "types.h"
// code.bin 0x00317850, typed rebuild from the listing: copy a material resource through an allocator; the option bits
// say which parts (shader parameters, texture mappers, shader, fragment shader and its tables) get copies of their own.
#include "nw_gfx_Model_g6t888.h"

inline void *operator new(size_t, void *memory) throw() { return memory; }

static __forceinline nw::gfx::ResMaterialCopy Failed(nw::gfx::ResMaterialData *data, nw::gfx::Result result) {
    result.SetFailure();
    return nw::gfx::ResMaterialCopy(data, result);
}

__forceinline bool HasAll(u32 option, u32 mask) { return (mask & ~option) == 0; }

extern "C" {
nw::gfx::ResSceneObjectData *sub_main_0030F16C(nw::gfx::ResSceneObject *object, nw::os::IAllocator *allocator);
nw::gfx::ResLightingTableCopy sub_main_003188A0(nw::gfx::Material *material, nw::os::IAllocator *allocator,
                                                nw::gfx::ResFragmentLightingTableData *source);
}

extern "C" nw::gfx::ResMaterialCopy sub_main_00317850(nw::gfx::Material *material, nw::os::IAllocator *allocator,
                                                      u32 option) {
    using namespace nw::gfx;
    ResMaterialData *source = material->m_Res;
    Result result;
    void *memory = allocator->Alloc(sizeof(ResMaterialData), 4);
    void * memory_in = memory;
    if (memory_in != 0) {
        nw::gfx::Material * material_in = material;
        ResMaterialData *data = new (memory) ResMaterialData(*material_in->m_Res);
        data->m_NameOffset = 0;
        data->m_284 = 0;
        data->m_ShaderParametersCount = 0;
        data->m_ShaderParametersOffset = 0;
        data->m_TextureMappers[0].m_Offset = 0;
        data->m_TextureMappers[1].m_Offset = 0;
        data->m_TextureMappers[2].m_Offset = 0;
        data->m_Shader.m_Offset = 0;
        data->m_FragmentShader.m_Offset = 0;
        data->m_UserDataCount = 0;
        data->m_UserDataOffset = 0;
        data->m_2CC = 0;
        data->m_2BC = 0;
        data->m_2C0 = 0;
        data->m_2C4 = 0;
        data->m_2D0 = 0;
        data->m_2B4 = 0;
        data->m_2B8 = 0;
        data->m_2A4 = 0;
        data->m_2A0 = 0;
        data->m_2C8 = 0;
        data->m_2A8 = 0;
        data->m_2B0 = 0;
        data->m_2AC = 0;
        if (HasAll(option, 1)) {
            ResPtr<ResShaderParameterRecord> *table = 0;
            data->m_ShaderParametersCount = source->m_ShaderParametersCount;
            nw::os::IAllocator * allocator_in = allocator;
            if (source->m_ShaderParametersCount != 0) {
                table = static_cast<ResPtr<ResShaderParameterRecord> *>( allocator_in->Alloc(sizeof(ResPtr<ResShaderParameterRecord>) * source->m_ShaderParametersCount, 4));
                if (table == 0) {
                    return Failed(data, result);
                }
                SetResOffset(&data->m_ShaderParametersOffset, table);
            }
            for (s32 i = 0; i < source->m_ShaderParametersCount; i++) {
                table[i].Set(0);
            }
            for (s32 i = 0; i < source->m_ShaderParametersCount; i++) {
                ResShaderParameterRecord *parameter = source->ParameterTable()[i].Get();
                s32 count;
                switch (static_cast<u8>(((ResShaderParameterValue *) (&parameter->m_Parameter))->m_Type)) {
                case 0:
                case 1:
                    count = 1;
                    break;
                case 2:
                    count = 2;
                    break;
                case 3:
                    count = 3;
                    break;
                case 4:
                    count = 4;
                    break;
                default:
                    count = 0;
                    break;
                }
                s32 count_in = count;
                void *block = allocator->Alloc(0xc + count_in * sizeof(u32), 4);
                if (block == 0) {
                    return Failed(data, result);
                }
                ResShaderParameterRecord *clone = static_cast<ResShaderParameterRecord *>(block);
                *clone = *parameter;
                for (u8 j = 0; j < count_in; j++) {
                    clone->m_Parameter.m_Value[j] = parameter->m_Parameter.m_Value[j];
                }
                SetResOffset(&clone->m_NameOffset, ResOffset<const char>(&parameter->m_NameOffset));
                table[i].Set(clone);
            }
        }
        if (HasAll(option, 0x20)) {
            for (s32 i = 0; i < 3; i++) {
                ResSceneObject mapper;
                mapper.m_Data = ResOffsetOr<ResSceneObjectData>(&source->m_TextureMappers[i].m_Offset, 0);
                if (mapper.m_Data == 0) {
                    continue;
                }
                ResSceneObjectData *clone = sub_main_0030F16C(&mapper, allocator);
                if (clone == 0) {
                    return Failed(data, result);
                }
                SetResOffset(&data->m_TextureMappers[i].m_Offset, clone);
            }
        }
        if (HasAll(option, 0x40)) {
            ResSceneObject shader;
            shader.m_Data = source->m_Shader.Get();
            if (shader.m_Data != 0) {
                ResSceneObjectData *clone = sub_main_0030F16C(&shader, allocator);
                if (clone == 0) {
                    return Failed(data, result);
                }
                data->m_Shader.Set(clone);
            }
        }
        if (option & 0x780) {
            ResFragmentShaderData *fragment = source->m_FragmentShader.Get();
            if (fragment != 0) {
                void *block = allocator->Alloc(sizeof(ResFragmentShaderData), 4);
                if (block == 0) {
                    return Failed(data, result);
                }
                ResFragmentShaderData *clone = static_cast<ResFragmentShaderData *>(block);
                *clone = *fragment;
                data->m_FragmentShader.Set(clone);
                clone->m_FragmentLightingTable.m_Offset = 0;
                const s32 &k = 0x100;
                if (HasAll(option, k)) {
                    ResFragmentShaderData * fragment_in = fragment;
                    ResFragmentLightingTableData *tables = fragment_in->m_FragmentLightingTable.Get();
                    if (tables != 0) {
                        ResLightingTableCopy copy = sub_main_003188A0(material, allocator, tables);
                        clone->m_FragmentLightingTable.Set(copy.m_Data);
                        result |= copy.m_Result;
                        if (result.IsFailure()) {
                            return Failed(data, result);
                        }
                    }
                }
            }
        }
        return ResMaterialCopy(data, result);
    }
    return Failed(0, result);
}
