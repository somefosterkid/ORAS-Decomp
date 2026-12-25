//! 0x00317DB0 sub_main_00317DB0
#include "types.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_ResPtr.h"

using namespace nw::gfx;
extern "C" void sub_main_0030DD74(nw::gfx::ResMaterial *material);
extern "C" void sub_main_00318464(nw::os::IAllocator *allocator, nw::gfx::ResFragmentShaderData *shader);
extern "C" void sub_main_0030F1CC(nw::gfx::ResSceneObject *object);
extern "C" void sub_main_00311A28(nw::gfx::ResSceneObject *object);

static __forceinline nw::gfx::ResSceneObject MakeSceneObject(nw::gfx::ResSceneObjectData *data) {
    nw::gfx::ResSceneObject object;
    object.m_Data = data;
    return object;
}

static __forceinline nw::gfx::ResSceneObject ShaderObject(const nw::gfx::ResMaterial &material) {
    return MakeSceneObject(material.m_Data->m_Shader.Ref().m_Data);
}
static __forceinline nw::gfx::ResSceneObject TextureMapperObject(const nw::gfx::ResMaterial &material, s32 i) {
    return MakeSceneObject(nw::gfx::ResOffsetRef<ResSceneObjectData>(&material.m_Data->m_TextureMappers[i].m_Offset).m_Data);
}
extern "C" void sub_main_00317DB0(nw::os::IAllocator *allocator, nw::gfx::ResMaterial material) {
    s32 i;
    if (material.m_Data != 0) {
        sub_main_0030DD74(&material);
        nw::os::IAllocator * allocator_in_2 = allocator;
        sub_main_00318464(allocator_in_2, material.m_Data->m_FragmentShader.Ref().m_Data);
        if (ShaderObject(material).m_Data != 0) {
            nw::gfx::ResSceneObject shader = ShaderObject(material);
            sub_main_0030F1CC(&shader);
        }
        for (i = 0; i < 3; i++) {
            if (TextureMapperObject(material, i).m_Data != 0) {
                nw::gfx::ResSceneObject mapper = TextureMapperObject(material, i);
                sub_main_00311A28(&mapper);
            }
        }
        if (material.m_Data->ShaderParameters() != 0) {
            for (i = 0; i < material.m_Data->m_ShaderParametersCount; i++) {
                nw::gfx::ResSceneObject parameter = MakeSceneObject(material.m_Data->ShaderParameters()[i].Ptr());
                if (parameter.m_Data != 0) {
                    nw::os::IAllocator * allocator_in = allocator;
                    allocator_in->Free(parameter.m_Data);
                }
            }
            allocator_in_2->Free(material.m_Data->ShaderParameters());
        }
        allocator_in_2->Free(material.m_Data);
    }
}
